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

// Function: FUN_00416510
// Address: 0x416510 - 0x416718
void FUN_00416510_0x416510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00416510_0x416510");
#endif

    switch (ctx->pc) {
        case 0x416558u: goto label_416558;
        case 0x416560u: goto label_416560;
        case 0x416574u: goto label_416574;
        case 0x416584u: goto label_416584;
        case 0x41658cu: goto label_41658c;
        case 0x4165a0u: goto label_4165a0;
        case 0x4165c8u: goto label_4165c8;
        case 0x4165e8u: goto label_4165e8;
        case 0x4165f0u: goto label_4165f0;
        case 0x4165f8u: goto label_4165f8;
        case 0x416604u: goto label_416604;
        case 0x41660cu: goto label_41660c;
        case 0x41661cu: goto label_41661c;
        case 0x416630u: goto label_416630;
        case 0x416644u: goto label_416644;
        case 0x41665cu: goto label_41665c;
        case 0x416670u: goto label_416670;
        case 0x416680u: goto label_416680;
        case 0x41669cu: goto label_41669c;
        case 0x4166b0u: goto label_4166b0;
        case 0x4166c4u: goto label_4166c4;
        case 0x4166dcu: goto label_4166dc;
        case 0x4166f0u: goto label_4166f0;
        case 0x416704u: goto label_416704;
        default: break;
    }

    ctx->pc = 0x416510u;

    // 0x416510: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x416510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x416514: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x416514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x416518: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x416518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x41651c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x41651cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x416520: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x416520u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416524: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x416524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x416528: 0x24637ca0  addiu       $v1, $v1, 0x7CA0
    ctx->pc = 0x416528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31904));
    // 0x41652c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x41652cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x887CA4u));
    // 0x416530: 0x28420013  slti        $v0, $v0, 0x13
    ctx->pc = 0x416530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x416534: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x416534u;
    {
        const bool branch_taken_0x416534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x416538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416534u;
        // 0x416538: 0x8e227ca0  lw          $v0, 0x7CA0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 31904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416534) {
            ctx->pc = 0x416614u;
            goto label_416614;
        }
    }
    ctx->pc = 0x41653Cu;
    // 0x41653c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x41653cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x416540: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x416540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x416544: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x416544u;
    {
        const bool branch_taken_0x416544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x416548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416544u;
        // 0x416548: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416544) {
            ctx->pc = 0x41657Cu;
            goto label_41657c;
        }
    }
    ctx->pc = 0x41654Cu;
    // 0x41654c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x41654cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x416550: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x416550u;
    SET_GPR_U32(ctx, 31, 0x416558u);
    ctx->pc = 0x416554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416550u;
    // 0x416554: 0x26107b48  addiu       $s0, $s0, 0x7B48 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x416550u, 0x416558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416558u;
label_416558:
    // 0x416558: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x416558u;
    SET_GPR_U32(ctx, 31, 0x416560u);
    ctx->pc = 0x41655Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416558u;
    // 0x41655c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x416558u, 0x416560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416560u;
label_416560:
    // 0x416560: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x416560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416564: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x416564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416568: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x416568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41656c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x41656Cu;
    SET_GPR_U32(ctx, 31, 0x416574u);
    ctx->pc = 0x416570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41656Cu;
    // 0x416570: 0x240703fa  addiu       $a3, $zero, 0x3FA (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x41656Cu, 0x416574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416574u;
label_416574:
    // 0x416574: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x416574u;
    {
        const bool branch_taken_0x416574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x416578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416574u;
        // 0x416578: 0x8e227ca0  lw          $v0, 0x7CA0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 31904)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416574) {
            ctx->pc = 0x4165A4u;
            goto label_4165a4;
        }
    }
    ctx->pc = 0x41657Cu;
label_41657c:
    // 0x41657c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x41657Cu;
    SET_GPR_U32(ctx, 31, 0x416584u);
    ctx->pc = 0x416580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41657Cu;
    // 0x416580: 0x261077e0  addiu       $s0, $s0, 0x77E0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x41657Cu, 0x416584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416584u;
label_416584:
    // 0x416584: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x416584u;
    SET_GPR_U32(ctx, 31, 0x41658Cu);
    ctx->pc = 0x416588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416584u;
    // 0x416588: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x416584u, 0x41658Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41658Cu;
label_41658c:
    // 0x41658c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41658cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416590: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x416590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416594: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x416594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x416598u;
    SET_GPR_U32(ctx, 31, 0x4165A0u);
    ctx->pc = 0x41659Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416598u;
    // 0x41659c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x416598u, 0x4165A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4165A0u;
label_4165a0:
    // 0x4165a0: 0x8e227ca0  lw          $v0, 0x7CA0($s1)
    ctx->pc = 0x4165a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 31904)));
label_4165a4:
    // 0x4165a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4165a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4165a8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4165a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4165ac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4165ACu;
    {
        const bool branch_taken_0x4165ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4165B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4165ACu;
        // 0x4165b0: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4165ac) {
            ctx->pc = 0x4165D0u;
            goto label_4165d0;
        }
    }
    ctx->pc = 0x4165B4u;
    // 0x4165b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4165b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4165b8: 0x24a57b48  addiu       $a1, $a1, 0x7B48
    ctx->pc = 0x4165b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31560));
    // 0x4165bc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4165bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4165c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4165C0u;
    SET_GPR_U32(ctx, 31, 0x4165C8u);
    ctx->pc = 0x4165C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4165C0u;
    // 0x4165c4: 0x240703fb  addiu       $a3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4165C0u, 0x4165C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4165C8u;
label_4165c8:
    // 0x4165c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4165C8u;
    {
        const bool branch_taken_0x4165c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4165c8) {
            ctx->pc = 0x4165E8u;
            goto label_4165e8;
        }
    }
    ctx->pc = 0x4165D0u;
label_4165d0:
    // 0x4165d0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4165d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4165d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4165d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4165d8: 0x24a577e0  addiu       $a1, $a1, 0x77E0
    ctx->pc = 0x4165d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30688));
    // 0x4165dc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4165dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4165e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4165E0u;
    SET_GPR_U32(ctx, 31, 0x4165E8u);
    ctx->pc = 0x4165E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4165E0u;
    // 0x4165e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4165E0u, 0x4165E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4165E8u;
label_4165e8:
    // 0x4165e8: 0xc1a2032  jal         func_6880C8
    ctx->pc = 0x4165E8u;
    SET_GPR_U32(ctx, 31, 0x4165F0u);
    ctx->pc = 0x4165ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4165E8u;
    // 0x4165ec: 0x26307ca0  addiu       $s0, $s1, 0x7CA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 31904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6880C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6880C8u, 0x4165E8u, 0x4165F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4165F0u;
label_4165f0:
    // 0x4165f0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4165F0u;
    SET_GPR_U32(ctx, 31, 0x4165F8u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4165F0u, 0x4165F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4165F8u;
label_4165f8:
    // 0x4165f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4165f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4165fc: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x4165FCu;
    SET_GPR_U32(ctx, 31, 0x416604u);
    ctx->pc = 0x416600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4165FCu;
    // 0x416600: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x4165FCu, 0x416604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416604u;
label_416604:
    // 0x416604: 0xc1a2092  jal         func_688248
    ctx->pc = 0x416604u;
    SET_GPR_U32(ctx, 31, 0x41660Cu);
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x416604u, 0x41660Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41660Cu;
label_41660c:
    // 0x41660c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41660Cu;
    {
        const bool branch_taken_0x41660c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x416610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41660Cu;
        // 0x416610: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41660c) {
            ctx->pc = 0x416620u;
            goto label_416620;
        }
    }
    ctx->pc = 0x416614u;
label_416614:
    // 0x416614: 0xc1a2092  jal         func_688248
    ctx->pc = 0x416614u;
    SET_GPR_U32(ctx, 31, 0x41661Cu);
    ctx->pc = 0x416618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416614u;
    // 0x416618: 0x26307ca0  addiu       $s0, $s1, 0x7CA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 31904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x688248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x688248u, 0x416614u, 0x41661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41661Cu;
label_41661c:
    // 0x41661c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x41661cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_416620:
    // 0x416620: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x416620u;
    {
        const bool branch_taken_0x416620 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x416620) {
            ctx->pc = 0x416624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x416620u;
            // 0x416624: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x416634u;
            goto label_416634;
        }
    }
    ctx->pc = 0x416628u;
    // 0x416628: 0xc19357c  jal         func_64D5F0
    ctx->pc = 0x416628u;
    SET_GPR_U32(ctx, 31, 0x416630u);
    ctx->pc = 0x41662Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416628u;
    // 0x41662c: 0x2484ffd8  addiu       $a0, $a0, -0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D5F0u, 0x416628u, 0x416630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416630u;
label_416630:
    // 0x416630: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x416630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_416634:
    // 0x416634: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x416634u;
    {
        const bool branch_taken_0x416634 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x416634) {
            ctx->pc = 0x416638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x416634u;
            // 0x416638: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x416648u;
            goto label_416648;
        }
    }
    ctx->pc = 0x41663Cu;
    // 0x41663c: 0xc193572  jal         func_64D5C8
    ctx->pc = 0x41663Cu;
    SET_GPR_U32(ctx, 31, 0x416644u);
    ctx->pc = 0x416640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41663Cu;
    // 0x416640: 0x2484ffd8  addiu       $a0, $a0, -0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D5C8u, 0x41663Cu, 0x416644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416644u;
label_416644:
    // 0x416644: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x416644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_416648:
    // 0x416648: 0x24110028  addiu       $s1, $zero, 0x28
    ctx->pc = 0x416648u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x41664c: 0x50910004  beql        $a0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x41664Cu;
    {
        const bool branch_taken_0x41664c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x41664c) {
            ctx->pc = 0x416650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41664Cu;
            // 0x416650: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x416660u;
            goto label_416660;
        }
    }
    ctx->pc = 0x416654u;
    // 0x416654: 0xc193590  jal         func_64D640
    ctx->pc = 0x416654u;
    SET_GPR_U32(ctx, 31, 0x41665Cu);
    ctx->pc = 0x64D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D640u, 0x416654u, 0x41665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41665Cu;
label_41665c:
    // 0x41665c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x41665cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_416660:
    // 0x416660: 0x50910004  beql        $a0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x416660u;
    {
        const bool branch_taken_0x416660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x416660) {
            ctx->pc = 0x416664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x416660u;
            // 0x416664: 0x3c04434d  lui         $a0, 0x434D (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17229 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x416674u;
            goto label_416674;
        }
    }
    ctx->pc = 0x416668u;
    // 0x416668: 0xc193586  jal         func_64D618
    ctx->pc = 0x416668u;
    SET_GPR_U32(ctx, 31, 0x416670u);
    ctx->pc = 0x64D618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D618u, 0x416668u, 0x416670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416670u;
label_416670:
    // 0x416670: 0x3c04434d  lui         $a0, 0x434D
    ctx->pc = 0x416670u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17229 << 16));
label_416674:
    // 0x416674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x416674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416678: 0xc18de00  jal         func_637800
    ctx->pc = 0x416678u;
    SET_GPR_U32(ctx, 31, 0x416680u);
    ctx->pc = 0x41667Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416678u;
    // 0x41667c: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x416678u, 0x416680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416680u;
label_416680:
    // 0x416680: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x416680u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x416684: 0x8e07001c  lw          $a3, 0x1C($s0)
    ctx->pc = 0x416684u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x416688: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x416688u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x41668c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41668cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x416690: 0x24a57b78  addiu       $a1, $a1, 0x7B78
    ctx->pc = 0x416690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31608));
    // 0x416694: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x416694u;
    SET_GPR_U32(ctx, 31, 0x41669Cu);
    ctx->pc = 0x416698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416694u;
    // 0x416698: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x416694u, 0x41669Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41669Cu;
label_41669c:
    // 0x41669c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x41669cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4166a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4166a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4166a4: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x4166a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x4166a8: 0xc18ef48  jal         func_63BD20
    ctx->pc = 0x4166A8u;
    SET_GPR_U32(ctx, 31, 0x4166B0u);
    ctx->pc = 0x4166ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4166A8u;
    // 0x4166ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BD20u, 0x4166A8u, 0x4166B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4166B0u;
label_4166b0:
    // 0x4166b0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4166b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4166b4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4166B4u;
    {
        const bool branch_taken_0x4166b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4166b4) {
            ctx->pc = 0x4166B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4166B4u;
            // 0x4166b8: 0x8e070030  lw          $a3, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4166C8u;
            goto label_4166c8;
        }
    }
    ctx->pc = 0x4166BCu;
    // 0x4166bc: 0xc19355e  jal         func_64D578
    ctx->pc = 0x4166BCu;
    SET_GPR_U32(ctx, 31, 0x4166C4u);
    ctx->pc = 0x4166C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4166BCu;
    // 0x4166c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D578u, 0x4166BCu, 0x4166C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4166C4u;
label_4166c4:
    // 0x4166c4: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x4166c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_4166c8:
    // 0x4166c8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4166c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4166cc: 0x24a57bb0  addiu       $a1, $a1, 0x7BB0
    ctx->pc = 0x4166ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31664));
    // 0x4166d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4166d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4166d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4166D4u;
    SET_GPR_U32(ctx, 31, 0x4166DCu);
    ctx->pc = 0x4166D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4166D4u;
    // 0x4166d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4166D4u, 0x4166DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4166DCu;
label_4166dc:
    // 0x4166dc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x4166dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4166e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4166e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4166e4: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x4166e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x4166e8: 0xc18ef48  jal         func_63BD20
    ctx->pc = 0x4166E8u;
    SET_GPR_U32(ctx, 31, 0x4166F0u);
    ctx->pc = 0x4166ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4166E8u;
    // 0x4166ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BD20u, 0x4166E8u, 0x4166F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4166F0u;
label_4166f0:
    // 0x4166f0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4166f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4166f4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4166F4u;
    {
        const bool branch_taken_0x4166f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4166F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4166F4u;
        // 0x4166f8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4166f4) {
            ctx->pc = 0x416708u;
            goto label_416708;
        }
    }
    ctx->pc = 0x4166FCu;
    // 0x4166fc: 0xc193568  jal         func_64D5A0
    ctx->pc = 0x4166FCu;
    SET_GPR_U32(ctx, 31, 0x416704u);
    ctx->pc = 0x416700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4166FCu;
    // 0x416700: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D5A0u, 0x4166FCu, 0x416704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416704u;
label_416704:
    // 0x416704: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x416704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_416708:
    // 0x416708: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x416708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41670c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41670cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x416710: 0x3e00008  jr          $ra
    ctx->pc = 0x416710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416710u;
        // 0x416714: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x416718u;
}
