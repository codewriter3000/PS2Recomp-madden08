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

// Function: FUN_0082e508
// Address: 0x82e508 - 0x82e6a8
void FUN_0082e508_0x82e508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082e508_0x82e508");
#endif

    switch (ctx->pc) {
        case 0x82e540u: goto label_82e540;
        case 0x82e548u: goto label_82e548;
        case 0x82e550u: goto label_82e550;
        case 0x82e55cu: goto label_82e55c;
        case 0x82e578u: goto label_82e578;
        case 0x82e59cu: goto label_82e59c;
        case 0x82e5acu: goto label_82e5ac;
        case 0x82e5b8u: goto label_82e5b8;
        case 0x82e5c8u: goto label_82e5c8;
        case 0x82e5d8u: goto label_82e5d8;
        case 0x82e5e4u: goto label_82e5e4;
        case 0x82e5f0u: goto label_82e5f0;
        case 0x82e5f8u: goto label_82e5f8;
        case 0x82e604u: goto label_82e604;
        case 0x82e614u: goto label_82e614;
        case 0x82e634u: goto label_82e634;
        default: break;
    }

    ctx->pc = 0x82e508u;

    // 0x82e508: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x82e508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x82e50c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82e50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82e510: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x82e510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82e514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82e514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e518: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x82e518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x82e51c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x82e51cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e520: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82e520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82e524: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x82e524u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e528: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82e528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82e52c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x82e52cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x82e530: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x82e530u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e534: 0xae00012c  sw          $zero, 0x12C($s0)
    ctx->pc = 0x82e534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 300), GPR_U32(ctx, 0));
    // 0x82e538: 0xc20bd86  jal         func_82F618
    ctx->pc = 0x82E538u;
    SET_GPR_U32(ctx, 31, 0x82E540u);
    ctx->pc = 0x82E53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E538u;
    // 0x82e53c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F618u, 0x82E538u, 0x82E540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E540u;
label_82e540:
    // 0x82e540: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x82E540u;
    {
        const bool branch_taken_0x82e540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E540u;
        // 0x82e544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e540) {
            ctx->pc = 0x82E554u;
            goto label_82e554;
        }
    }
    ctx->pc = 0x82E548u;
label_82e548:
    // 0x82e548: 0xc20bd2c  jal         func_82F4B0
    ctx->pc = 0x82E548u;
    SET_GPR_U32(ctx, 31, 0x82E550u);
    ctx->pc = 0x82E54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E548u;
    // 0x82e54c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F4B0u, 0x82E548u, 0x82E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E550u;
label_82e550:
    // 0x82e550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82e550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82e554:
    // 0x82e554: 0xc20b488  jal         func_82D220
    ctx->pc = 0x82E554u;
    SET_GPR_U32(ctx, 31, 0x82E55Cu);
    ctx->pc = 0x82E558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E554u;
    // 0x82e558: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D220u, 0x82E554u, 0x82E55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E55Cu;
label_82e55c:
    // 0x82e55c: 0x10520004  beq         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x82E55Cu;
    {
        const bool branch_taken_0x82e55c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x82E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E55Cu;
        // 0x82e560: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e55c) {
            ctx->pc = 0x82E570u;
            goto label_82e570;
        }
    }
    ctx->pc = 0x82E564u;
    // 0x82e564: 0x8e020878  lw          $v0, 0x878($s0)
    ctx->pc = 0x82e564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x82e568: 0x1040fff7  beqz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x82E568u;
    {
        const bool branch_taken_0x82e568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82e568) {
            ctx->pc = 0x82E548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e548;
        }
    }
    ctx->pc = 0x82E570u;
label_82e570:
    // 0x82e570: 0xc20b488  jal         func_82D220
    ctx->pc = 0x82E570u;
    SET_GPR_U32(ctx, 31, 0x82E578u);
    ctx->pc = 0x82E574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E570u;
    // 0x82e574: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D220u, 0x82E570u, 0x82E578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E578u;
label_82e578:
    // 0x82e578: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x82e578u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e57c: 0x2642feff  addiu       $v0, $s2, -0x101
    ctx->pc = 0x82e57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967039));
    // 0x82e580: 0x2c4200af  sltiu       $v0, $v0, 0xAF
    ctx->pc = 0x82e580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)175) ? 1 : 0);
    // 0x82e584: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x82E584u;
    {
        const bool branch_taken_0x82e584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E584u;
        // 0x82e588: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e584) {
            ctx->pc = 0x82E5A4u;
            goto label_82e5a4;
        }
    }
    ctx->pc = 0x82E58Cu;
    // 0x82e58c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82e58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e590: 0x24a52f28  addiu       $a1, $a1, 0x2F28
    ctx->pc = 0x82e590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12072));
    // 0x82e594: 0xc20aa9e  jal         func_82AA78
    ctx->pc = 0x82E594u;
    SET_GPR_U32(ctx, 31, 0x82E59Cu);
    ctx->pc = 0x82E598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E594u;
    // 0x82e598: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA78u, 0x82E594u, 0x82E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E59Cu;
label_82e59c:
    // 0x82e59c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x82E59Cu;
    {
        const bool branch_taken_0x82e59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E59Cu;
        // 0x82e5a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e59c) {
            ctx->pc = 0x82E688u;
            goto label_82e688;
        }
    }
    ctx->pc = 0x82E5A4u;
label_82e5a4:
    // 0x82e5a4: 0xc20bd84  jal         func_82F610
    ctx->pc = 0x82E5A4u;
    SET_GPR_U32(ctx, 31, 0x82E5ACu);
    ctx->pc = 0x82E5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E5A4u;
    // 0x82e5a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F610u, 0x82E5A4u, 0x82E5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E5ACu;
label_82e5ac:
    // 0x82e5ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82e5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e5b0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82E5B0u;
    SET_GPR_U32(ctx, 31, 0x82E5B8u);
    ctx->pc = 0x82E5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E5B0u;
    // 0x82e5b4: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82E5B0u, 0x82E5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E5B8u;
label_82e5b8:
    // 0x82e5b8: 0xae0201c4  sw          $v0, 0x1C4($s0)
    ctx->pc = 0x82e5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 452), GPR_U32(ctx, 2));
    // 0x82e5bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82e5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e5c0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82E5C0u;
    SET_GPR_U32(ctx, 31, 0x82E5C8u);
    ctx->pc = 0x82E5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E5C0u;
    // 0x82e5c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82E5C0u, 0x82E5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E5C8u;
label_82e5c8:
    // 0x82e5c8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x82E5C8u;
    {
        const bool branch_taken_0x82e5c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E5C8u;
        // 0x82e5cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e5c8) {
            ctx->pc = 0x82E60Cu;
            goto label_82e60c;
        }
    }
    ctx->pc = 0x82E5D0u;
    // 0x82e5d0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82E5D0u;
    SET_GPR_U32(ctx, 31, 0x82E5D8u);
    ctx->pc = 0x82E5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E5D0u;
    // 0x82e5d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82E5D0u, 0x82E5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E5D8u;
label_82e5d8:
    // 0x82e5d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82e5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e5dc: 0xc20bd2c  jal         func_82F4B0
    ctx->pc = 0x82E5DCu;
    SET_GPR_U32(ctx, 31, 0x82E5E4u);
    ctx->pc = 0x82E5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E5DCu;
    // 0x82e5e0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F4B0u, 0x82E5DCu, 0x82E5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E5E4u;
label_82e5e4:
    // 0x82e5e4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x82E5E4u;
    {
        const bool branch_taken_0x82e5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E5E4u;
        // 0x82e5e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e5e4) {
            ctx->pc = 0x82E5FCu;
            goto label_82e5fc;
        }
    }
    ctx->pc = 0x82E5ECu;
    // 0x82e5ec: 0x0  nop
    ctx->pc = 0x82e5ecu;
    // NOP
label_82e5f0:
    // 0x82e5f0: 0xc20bd2c  jal         func_82F4B0
    ctx->pc = 0x82E5F0u;
    SET_GPR_U32(ctx, 31, 0x82E5F8u);
    ctx->pc = 0x82E5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E5F0u;
    // 0x82e5f4: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82F4B0u, 0x82E5F0u, 0x82E5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E5F8u;
label_82e5f8:
    // 0x82e5f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82e5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_82e5fc:
    // 0x82e5fc: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82E5FCu;
    SET_GPR_U32(ctx, 31, 0x82E604u);
    ctx->pc = 0x82E600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E5FCu;
    // 0x82e600: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82E5FCu, 0x82E604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E604u;
label_82e604:
    // 0x82e604: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82E604u;
    {
        const bool branch_taken_0x82e604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E604u;
        // 0x82e608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e604) {
            ctx->pc = 0x82E5F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82e5f0;
        }
    }
    ctx->pc = 0x82E60Cu;
label_82e60c:
    // 0x82e60c: 0xc20b336  jal         func_82CCD8
    ctx->pc = 0x82E60Cu;
    SET_GPR_U32(ctx, 31, 0x82E614u);
    ctx->pc = 0x82E610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E60Cu;
    // 0x82e610: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82CCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82CCD8u, 0x82E60Cu, 0x82E614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E614u;
label_82e614:
    // 0x82e614: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x82e614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e618: 0xae660000  sw          $a2, 0x0($s3)
    ctx->pc = 0x82e618u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 6));
    // 0x82e61c: 0x8e02012c  lw          $v0, 0x12C($s0)
    ctx->pc = 0x82e61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 300)));
    // 0x82e620: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82E620u;
    {
        const bool branch_taken_0x82e620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E620u;
        // 0x82e624: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e620) {
            ctx->pc = 0x82E63Cu;
            goto label_82e63c;
        }
    }
    ctx->pc = 0x82E628u;
    // 0x82e628: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x82e628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e62c: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82E62Cu;
    SET_GPR_U32(ctx, 31, 0x82E634u);
    ctx->pc = 0x82E630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82E62Cu;
    // 0x82e630: 0x24a52f50  addiu       $a1, $a1, 0x2F50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82E62Cu, 0x82E634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82E634u;
label_82e634:
    // 0x82e634: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x82E634u;
    {
        const bool branch_taken_0x82e634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E634u;
        // 0x82e638: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82e634) {
            ctx->pc = 0x82E688u;
            goto label_82e688;
        }
    }
    ctx->pc = 0x82E63Cu;
label_82e63c:
    // 0x82e63c: 0x8e02013c  lw          $v0, 0x13C($s0)
    ctx->pc = 0x82e63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 316)));
    // 0x82e640: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x82e640u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x82e644: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x82e644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x82e648: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x82e648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82e64c: 0x622818  mult        $a1, $v1, $v0
    ctx->pc = 0x82e64cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x82e650: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x82e650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82e654: 0xa61821  addu        $v1, $a1, $a2
    ctx->pc = 0x82e654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x82e658: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x82e658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x82e65c: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x82e65cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x82e660: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x82e660u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x82e664: 0xae0401c0  sw          $a0, 0x1C0($s0)
    ctx->pc = 0x82e664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 4));
    // 0x82e668: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x82e668u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x82e66c: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x82e66cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x82e670: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x82e670u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x82e674: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x82e674u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x82e678: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x82e678u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x82e67c: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x82e67cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x82e680: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x82e680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x82e684: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x82e684u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_82e688:
    // 0x82e688: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x82e688u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82e68c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82e68cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82e690: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82e690u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82e694: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82e694u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82e698: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82e698u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82e69c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82e69cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82e6a0: 0x3e00008  jr          $ra
    ctx->pc = 0x82E6A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82E6A0u;
        // 0x82e6a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82E6A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82E6A8u;
}
