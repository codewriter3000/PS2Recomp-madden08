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

// Function: FUN_001ea510
// Address: 0x1ea510 - 0x1ea670
void FUN_001ea510_0x1ea510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ea510_0x1ea510");
#endif

    switch (ctx->pc) {
        case 0x1ea55cu: goto label_1ea55c;
        case 0x1ea594u: goto label_1ea594;
        case 0x1ea630u: goto label_1ea630;
        case 0x1ea654u: goto label_1ea654;
        default: break;
    }

    ctx->pc = 0x1ea510u;

    // 0x1ea510: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ea510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ea514: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ea514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ea518: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1ea518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1ea51c: 0x24a5cc38  addiu       $a1, $a1, -0x33C8
    ctx->pc = 0x1ea51cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954040));
    // 0x1ea520: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ea520u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea524: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1ea524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1ea528: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1ea528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1ea52c: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x1ea52cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ea530: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ea530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ea534: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea538: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1ea538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1ea53c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ea53cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ea540: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ea540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ea544: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ea544u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea548: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1ea548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1ea54c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1ea54cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea550: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1ea550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1ea554: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA554u;
    SET_GPR_U32(ctx, 31, 0x1EA55Cu);
    ctx->pc = 0x1EA558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA554u;
    // 0x1ea558: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA554u, 0x1EA55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA55Cu;
label_1ea55c:
    // 0x1ea55c: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1EA55Cu;
    {
        const bool branch_taken_0x1ea55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA55Cu;
        // 0x1ea560: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea55c) {
            ctx->pc = 0x1EA65Cu;
            goto label_1ea65c;
        }
    }
    ctx->pc = 0x1EA564u;
    // 0x1ea564: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1ea564u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1ea568: 0x8fab0010  lw          $t3, 0x10($sp)
    ctx->pc = 0x1ea568u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ea56c: 0x24a5cc80  addiu       $a1, $a1, -0x3380
    ctx->pc = 0x1ea56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954112));
    // 0x1ea570: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x1ea570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x1ea574: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1ea574u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1ea578: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea57c: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1ea57cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1ea580: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1ea580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1ea584: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x1ea584u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1ea588: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x1ea588u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ea58c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA58Cu;
    SET_GPR_U32(ctx, 31, 0x1EA594u);
    ctx->pc = 0x1EA590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA58Cu;
    // 0x1ea590: 0x27aa0024  addiu       $t2, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA58Cu, 0x1EA594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA594u;
label_1ea594:
    // 0x1ea594: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1EA594u;
    {
        const bool branch_taken_0x1ea594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA594u;
        // 0x1ea598: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea594) {
            ctx->pc = 0x1EA65Cu;
            goto label_1ea65c;
        }
    }
    ctx->pc = 0x1EA59Cu;
    // 0x1ea59c: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x1ea59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ea5a0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1ea5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ea5a4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1EA5A4u;
    {
        const bool branch_taken_0x1ea5a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5A4u;
        // 0x1ea5a8: 0x2c620065  sltiu       $v0, $v1, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5a4) {
            ctx->pc = 0x1EA614u;
            goto label_1ea614;
        }
    }
    ctx->pc = 0x1EA5ACu;
    // 0x1ea5ac: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EA5ACu;
    {
        const bool branch_taken_0x1ea5ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5ACu;
        // 0x1ea5b0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5ac) {
            ctx->pc = 0x1EA5E0u;
            goto label_1ea5e0;
        }
    }
    ctx->pc = 0x1EA5B4u;
    // 0x1ea5b4: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1EA5B4u;
    {
        const bool branch_taken_0x1ea5b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5B4u;
        // 0x1ea5b8: 0x2c62001a  sltiu       $v0, $v1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5b4) {
            ctx->pc = 0x1EA604u;
            goto label_1ea604;
        }
    }
    ctx->pc = 0x1EA5BCu;
    // 0x1ea5bc: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1EA5BCu;
    {
        const bool branch_taken_0x1ea5bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5BCu;
        // 0x1ea5c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5bc) {
            ctx->pc = 0x1EA65Cu;
            goto label_1ea65c;
        }
    }
    ctx->pc = 0x1EA5C4u;
    // 0x1ea5c4: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x1ea5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1ea5c8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1EA5C8u;
    {
        const bool branch_taken_0x1ea5c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5C8u;
        // 0x1ea5cc: 0x2402004b  addiu       $v0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5c8) {
            ctx->pc = 0x1EA60Cu;
            goto label_1ea60c;
        }
    }
    ctx->pc = 0x1EA5D0u;
    // 0x1ea5d0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1EA5D0u;
    {
        const bool branch_taken_0x1ea5d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5D0u;
        // 0x1ea5d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5d0) {
            ctx->pc = 0x1EA60Cu;
            goto label_1ea60c;
        }
    }
    ctx->pc = 0x1EA5D8u;
    // 0x1ea5d8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1EA5D8u;
    {
        const bool branch_taken_0x1ea5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5D8u;
        // 0x1ea5dc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5d8) {
            ctx->pc = 0x1EA660u;
            goto label_1ea660;
        }
    }
    ctx->pc = 0x1EA5E0u;
label_1ea5e0:
    // 0x1ea5e0: 0x240200af  addiu       $v0, $zero, 0xAF
    ctx->pc = 0x1ea5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x1ea5e4: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1EA5E4u;
    {
        const bool branch_taken_0x1ea5e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5E4u;
        // 0x1ea5e8: 0x2c6200b0  sltiu       $v0, $v1, 0xB0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)176) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5e4) {
            ctx->pc = 0x1EA658u;
            goto label_1ea658;
        }
    }
    ctx->pc = 0x1EA5ECu;
    // 0x1ea5ec: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1EA5ECu;
    {
        const bool branch_taken_0x1ea5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5ECu;
        // 0x1ea5f0: 0x2402007d  addiu       $v0, $zero, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5ec) {
            ctx->pc = 0x1EA658u;
            goto label_1ea658;
        }
    }
    ctx->pc = 0x1EA5F4u;
    // 0x1ea5f4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1EA5F4u;
    {
        const bool branch_taken_0x1ea5f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5F4u;
        // 0x1ea5f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5f4) {
            ctx->pc = 0x1EA63Cu;
            goto label_1ea63c;
        }
    }
    ctx->pc = 0x1EA5FCu;
    // 0x1ea5fc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1EA5FCu;
    {
        const bool branch_taken_0x1ea5fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA5FCu;
        // 0x1ea600: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea5fc) {
            ctx->pc = 0x1EA660u;
            goto label_1ea660;
        }
    }
    ctx->pc = 0x1EA604u;
label_1ea604:
    // 0x1ea604: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1EA604u;
    {
        const bool branch_taken_0x1ea604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA604u;
        // 0x1ea608: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea604) {
            ctx->pc = 0x1EA658u;
            goto label_1ea658;
        }
    }
    ctx->pc = 0x1EA60Cu;
label_1ea60c:
    // 0x1ea60c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1EA60Cu;
    {
        const bool branch_taken_0x1ea60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA60Cu;
        // 0x1ea610: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea60c) {
            ctx->pc = 0x1EA658u;
            goto label_1ea658;
        }
    }
    ctx->pc = 0x1EA614u;
label_1ea614:
    // 0x1ea614: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1ea614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ea618: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea61c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1ea61cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ea620: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x1ea620u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ea624: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x1ea624u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1ea628: 0xc07a93e  jal         func_1EA4F8
    ctx->pc = 0x1EA628u;
    SET_GPR_U32(ctx, 31, 0x1EA630u);
    ctx->pc = 0x1EA62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA628u;
    // 0x1ea62c: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA4F8u, 0x1EA628u, 0x1EA630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA630u;
label_1ea630:
    // 0x1ea630: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ea630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ea634: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EA634u;
    {
        const bool branch_taken_0x1ea634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA634u;
        // 0x1ea638: 0x62880b  movn        $s1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea634) {
            ctx->pc = 0x1EA658u;
            goto label_1ea658;
        }
    }
    ctx->pc = 0x1EA63Cu;
label_1ea63c:
    // 0x1ea63c: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1ea63cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ea640: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ea640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea644: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x1ea644u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1ea648: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x1ea648u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1ea64c: 0xc07a93e  jal         func_1EA4F8
    ctx->pc = 0x1EA64Cu;
    SET_GPR_U32(ctx, 31, 0x1EA654u);
    ctx->pc = 0x1EA650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA64Cu;
    // 0x1ea650: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA4F8u, 0x1EA64Cu, 0x1EA654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA654u;
label_1ea654:
    // 0x1ea654: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x1ea654u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1ea658:
    // 0x1ea658: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ea658u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ea65c:
    // 0x1ea65c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ea65cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ea660:
    // 0x1ea660: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ea660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ea664: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ea664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ea668: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA668u;
        // 0x1ea66c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA670u;
}
