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

// Function: sub_0070C480
// Address: 0x70c480 - 0x70c758
void sub_0070C480_0x70c480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070C480_0x70c480");
#endif

    switch (ctx->pc) {
        case 0x70c4e0u: goto label_70c4e0;
        case 0x70c518u: goto label_70c518;
        case 0x70c550u: goto label_70c550;
        case 0x70c59cu: goto label_70c59c;
        case 0x70c670u: goto label_70c670;
        case 0x70c6b0u: goto label_70c6b0;
        case 0x70c6ecu: goto label_70c6ec;
        case 0x70c74cu: goto label_70c74c;
        default: break;
    }

    ctx->pc = 0x70c480u;

    // 0x70c480: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x70c480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x70c484: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x70c484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x70c488: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x70c488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x70c48c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x70c48cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c490: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x70c490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x70c494: 0x24130013  addiu       $s3, $zero, 0x13
    ctx->pc = 0x70c494u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x70c498: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x70c498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x70c49c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x70c49cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c4a0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x70c4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x70c4a4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x70c4a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c4a8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x70c4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x70c4ac: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x70c4acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x70c4b0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x70c4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x70c4b4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x70c4b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c4b8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x70c4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x70c4bc: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x70c4bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x70c4c0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x70c4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x70c4c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70c4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70c4c8: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x70C4C8u;
    {
        const bool branch_taken_0x70c4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C4C8u;
        // 0x70c4cc: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c4c8) {
            ctx->pc = 0x70C670u;
            goto label_70c670;
        }
    }
    ctx->pc = 0x70C4D0u;
    // 0x70c4d0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x70c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x70c4d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x70c4d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c4d8: 0x24468680  addiu       $a2, $v0, -0x7980
    ctx->pc = 0x70c4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936192));
    // 0x70c4dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x70c4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_70c4e0:
    // 0x70c4e0: 0x2061821  addu        $v1, $s0, $a2
    ctx->pc = 0x70c4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x70c4e4: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x70c4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x70c4e8: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x70c4e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x70c4ec: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x70c4ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x70c4f0: 0x2e030004  sltiu       $v1, $s0, 0x4
    ctx->pc = 0x70c4f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x70c4f4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x70c4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x70c4f8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x70C4F8u;
    {
        const bool branch_taken_0x70c4f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x70C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C4F8u;
        // 0x70c4fc: 0xa2a00a  movz        $s4, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c4f8) {
            ctx->pc = 0x70C4E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70c4e0;
        }
    }
    ctx->pc = 0x70C500u;
    // 0x70c500: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x70c500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x70c504: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x70c504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c508: 0x24528660  addiu       $s2, $v0, -0x79A0
    ctx->pc = 0x70c508u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936160));
    // 0x70c50c: 0x265e0020  addiu       $fp, $s2, 0x20
    ctx->pc = 0x70c50cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x70c510: 0x21e1021  addu        $v0, $s0, $fp
    ctx->pc = 0x70c510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x70c514: 0x0  nop
    ctx->pc = 0x70c514u;
    // NOP
label_70c518:
    // 0x70c518: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x70c518u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x70c51c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70c51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70c520: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x70C520u;
    {
        const bool branch_taken_0x70c520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C520u;
        // 0x70c524: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c520) {
            ctx->pc = 0x70C578u;
            goto label_70c578;
        }
    }
    ctx->pc = 0x70C528u;
    // 0x70c528: 0x1680000b  bnez        $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x70C528u;
    {
        const bool branch_taken_0x70c528 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x70C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C528u;
        // 0x70c52c: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c528) {
            ctx->pc = 0x70C558u;
            goto label_70c558;
        }
    }
    ctx->pc = 0x70C530u;
    // 0x70c530: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x70c530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x70c534: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x70c534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x70c538: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x70c538u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x70c53c: 0x2c630004  sltiu       $v1, $v1, 0x4
    ctx->pc = 0x70c53cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x70c540: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x70C540u;
    {
        const bool branch_taken_0x70c540 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x70C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C540u;
        // 0x70c544: 0x2241821  addu        $v1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c540) {
            ctx->pc = 0x70C55Cu;
            goto label_70c55c;
        }
    }
    ctx->pc = 0x70C548u;
    // 0x70c548: 0xc1c30da  jal         func_70C368
    ctx->pc = 0x70C548u;
    SET_GPR_U32(ctx, 31, 0x70C550u);
    ctx->pc = 0x70C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C548u;
    // 0x70c54c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70C368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70C368u, 0x70C548u, 0x70C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C550u;
label_70c550:
    // 0x70c550: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x70C550u;
    {
        const bool branch_taken_0x70c550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C550u;
        // 0x70c554: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c550) {
            ctx->pc = 0x70C578u;
            goto label_70c578;
        }
    }
    ctx->pc = 0x70C558u;
label_70c558:
    // 0x70c558: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x70c558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_70c55c:
    // 0x70c55c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x70c55cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x70c560: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x70c560u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x70c564: 0x56102b  sltu        $v0, $v0, $s6
    ctx->pc = 0x70c564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x70c568: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x70C568u;
    {
        const bool branch_taken_0x70c568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C568u;
        // 0x70c56c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c568) {
            ctx->pc = 0x70C578u;
            goto label_70c578;
        }
    }
    ctx->pc = 0x70C570u;
    // 0x70c570: 0x90760000  lbu         $s6, 0x0($v1)
    ctx->pc = 0x70c570u;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x70c574: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x70c574u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_70c578:
    // 0x70c578: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x70c578u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x70c57c: 0x2e030004  sltiu       $v1, $s0, 0x4
    ctx->pc = 0x70c57cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x70c580: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x70C580u;
    {
        const bool branch_taken_0x70c580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x70C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C580u;
        // 0x70c584: 0x21e1021  addu        $v0, $s0, $fp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c580) {
            ctx->pc = 0x70C518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70c518;
        }
    }
    ctx->pc = 0x70C588u;
    // 0x70c588: 0x2ec20007  sltiu       $v0, $s6, 0x7
    ctx->pc = 0x70c588u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x70c58c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x70C58Cu;
    {
        const bool branch_taken_0x70c58c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C58Cu;
        // 0x70c590: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c58c) {
            ctx->pc = 0x70C5C8u;
            goto label_70c5c8;
        }
    }
    ctx->pc = 0x70C594u;
    // 0x70c594: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70C594u;
    SET_GPR_U32(ctx, 31, 0x70C59Cu);
    ctx->pc = 0x70C598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C594u;
    // 0x70c598: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70C594u, 0x70C59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C59Cu;
label_70c59c:
    // 0x70c59c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x70c59cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c5a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70c5a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c5a4: 0x50770008  beql        $v1, $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x70C5A4u;
    {
        const bool branch_taken_0x70c5a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 23));
        if (branch_taken_0x70c5a4) {
            ctx->pc = 0x70C5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70C5A4u;
            // 0x70c5a8: 0x24130029  addiu       $s3, $zero, 0x29 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70C5C8u;
            goto label_70c5c8;
        }
    }
    ctx->pc = 0x70C5ACu;
    // 0x70c5ac: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x70C5ACu;
    {
        const bool branch_taken_0x70c5ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C5ACu;
        // 0x70c5b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c5ac) {
            ctx->pc = 0x70C5C4u;
            goto label_70c5c4;
        }
    }
    ctx->pc = 0x70C5B4u;
    // 0x70c5b4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70C5B4u;
    {
        const bool branch_taken_0x70c5b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x70c5b4) {
            ctx->pc = 0x70C5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70C5B4u;
            // 0x70c5b8: 0x2413002a  addiu       $s3, $zero, 0x2A (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70C5C8u;
            goto label_70c5c8;
        }
    }
    ctx->pc = 0x70C5BCu;
    // 0x70c5bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x70C5BCu;
    {
        const bool branch_taken_0x70c5bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C5BCu;
        // 0x70c5c0: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c5bc) {
            ctx->pc = 0x70C5C8u;
            goto label_70c5c8;
        }
    }
    ctx->pc = 0x70C5C4u;
label_70c5c4:
    // 0x70c5c4: 0x24130028  addiu       $s3, $zero, 0x28
    ctx->pc = 0x70c5c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_70c5c8:
    // 0x70c5c8: 0x16e00027  bnez        $s7, . + 4 + (0x27 << 2)
    ctx->pc = 0x70C5C8u;
    {
        const bool branch_taken_0x70c5c8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x70C5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C5C8u;
        // 0x70c5cc: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c5c8) {
            ctx->pc = 0x70C668u;
            goto label_70c668;
        }
    }
    ctx->pc = 0x70C5D0u;
    // 0x70c5d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70c5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c5d4: 0x12220011  beq         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x70C5D4u;
    {
        const bool branch_taken_0x70c5d4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C5D4u;
        // 0x70c5d8: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c5d4) {
            ctx->pc = 0x70C61Cu;
            goto label_70c61c;
        }
    }
    ctx->pc = 0x70C5DCu;
    // 0x70c5dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70C5DCu;
    {
        const bool branch_taken_0x70c5dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C5DCu;
        // 0x70c5e0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c5dc) {
            ctx->pc = 0x70C5F4u;
            goto label_70c5f4;
        }
    }
    ctx->pc = 0x70C5E4u;
    // 0x70c5e4: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x70C5E4u;
    {
        const bool branch_taken_0x70c5e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C5E4u;
        // 0x70c5e8: 0x151880  sll         $v1, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c5e4) {
            ctx->pc = 0x70C60Cu;
            goto label_70c60c;
        }
    }
    ctx->pc = 0x70C5ECu;
    // 0x70c5ec: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x70C5ECu;
    {
        const bool branch_taken_0x70c5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C5ECu;
        // 0x70c5f0: 0x24130013  addiu       $s3, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c5ec) {
            ctx->pc = 0x70C648u;
            goto label_70c648;
        }
    }
    ctx->pc = 0x70C5F4u;
label_70c5f4:
    // 0x70c5f4: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x70C5F4u;
    {
        const bool branch_taken_0x70c5f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C5F4u;
        // 0x70c5f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c5f4) {
            ctx->pc = 0x70C62Cu;
            goto label_70c62c;
        }
    }
    ctx->pc = 0x70C5FCu;
    // 0x70c5fc: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x70C5FCu;
    {
        const bool branch_taken_0x70c5fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C5FCu;
        // 0x70c600: 0x151880  sll         $v1, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c5fc) {
            ctx->pc = 0x70C63Cu;
            goto label_70c63c;
        }
    }
    ctx->pc = 0x70C604u;
    // 0x70c604: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x70C604u;
    {
        const bool branch_taken_0x70c604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C604u;
        // 0x70c608: 0x24130013  addiu       $s3, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c604) {
            ctx->pc = 0x70C648u;
            goto label_70c648;
        }
    }
    ctx->pc = 0x70C60Cu;
label_70c60c:
    // 0x70c60c: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x70c60cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x70c610: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70c610u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c614: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x70C614u;
    {
        const bool branch_taken_0x70c614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C614u;
        // 0x70c618: 0x24530013  addiu       $s3, $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c614) {
            ctx->pc = 0x70C648u;
            goto label_70c648;
        }
    }
    ctx->pc = 0x70C61Cu;
label_70c61c:
    // 0x70c61c: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x70c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x70c620: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70c620u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c624: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x70C624u;
    {
        const bool branch_taken_0x70c624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C624u;
        // 0x70c628: 0x24530014  addiu       $s3, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c624) {
            ctx->pc = 0x70C648u;
            goto label_70c648;
        }
    }
    ctx->pc = 0x70C62Cu;
label_70c62c:
    // 0x70c62c: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x70c62cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x70c630: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70c630u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c634: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x70C634u;
    {
        const bool branch_taken_0x70c634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C634u;
        // 0x70c638: 0x24530015  addiu       $s3, $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c634) {
            ctx->pc = 0x70C648u;
            goto label_70c648;
        }
    }
    ctx->pc = 0x70C63Cu;
label_70c63c:
    // 0x70c63c: 0x151080  sll         $v0, $s5, 2
    ctx->pc = 0x70c63cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x70c640: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70c640u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c644: 0x24530016  addiu       $s3, $v0, 0x16
    ctx->pc = 0x70c644u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 22));
label_70c648:
    // 0x70c648: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x70c648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x70c64c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x70c64cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x70c650: 0x24638660  addiu       $v1, $v1, -0x79A0
    ctx->pc = 0x70c650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936160));
    // 0x70c654: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x70c654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x70c658: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x70c658u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x70c65c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x70c65cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x70c660: 0xa0440000  sb          $a0, 0x0($v0)
    ctx->pc = 0x70c660u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x70c664: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x70c664u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_70c668:
    // 0x70c668: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70C668u;
    SET_GPR_U32(ctx, 31, 0x70C670u);
    ctx->pc = 0x70C66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C668u;
    // 0x70c66c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70C668u, 0x70C670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C670u;
label_70c670:
    // 0x70c670: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x70c670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x70c674: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x70c674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x70c678: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x70c678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x70c67c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x70c67cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x70c680: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x70c680u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70c684: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x70c684u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70c688: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x70c688u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70c68c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x70c68cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70c690: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x70c690u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70c694: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70c694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70c698: 0x3e00008  jr          $ra
    ctx->pc = 0x70C698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C698u;
        // 0x70c69c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C6A0u;
    // 0x70c6a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70c6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70c6a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70c6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70c6a8: 0xc1f702a  jal         func_7DC0A8
    ctx->pc = 0x70C6A8u;
    SET_GPR_U32(ctx, 31, 0x70C6B0u);
    ctx->pc = 0x7DC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC0A8u, 0x70C6A8u, 0x70C6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C6B0u;
label_70c6b0:
    // 0x70c6b0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x70c6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x70c6b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70c6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c6b8: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x70c6b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c6bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70c6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c6c0: 0x24638660  addiu       $v1, $v1, -0x79A0
    ctx->pc = 0x70c6c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936160));
    // 0x70c6c4: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x70c6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938670u));
    // 0x70c6c8: 0x14450007  bne         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x70C6C8u;
    {
        const bool branch_taken_0x70c6c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x70C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C6C8u;
        // 0x70c6cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c6c8) {
            ctx->pc = 0x70C6E8u;
            goto label_70c6e8;
        }
    }
    ctx->pc = 0x70C6D0u;
    // 0x70c6d0: 0x90620020  lbu         $v0, 0x20($v1)
    ctx->pc = 0x70c6d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x70c6d4: 0x1444001e  bne         $v0, $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x70C6D4u;
    {
        const bool branch_taken_0x70c6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x70C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C6D4u;
        // 0x70c6d8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c6d4) {
            ctx->pc = 0x70C750u;
            goto label_70c750;
        }
    }
    ctx->pc = 0x70C6DCu;
    // 0x70c6dc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x70C6DCu;
    {
        const bool branch_taken_0x70c6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C6DCu;
        // 0x70c6e0: 0x2cc20004  sltiu       $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c6dc) {
            ctx->pc = 0x70C724u;
            goto label_70c724;
        }
    }
    ctx->pc = 0x70C6E4u;
    // 0x70c6e4: 0x0  nop
    ctx->pc = 0x70c6e4u;
    // NOP
label_70c6e8:
    // 0x70c6e8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x70c6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_70c6ec:
    // 0x70c6ec: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x70c6ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x70c6f0: 0x2cc30004  sltiu       $v1, $a2, 0x4
    ctx->pc = 0x70c6f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x70c6f4: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x70C6F4u;
    {
        const bool branch_taken_0x70c6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C6F4u;
        // 0x70c6f8: 0x24e48660  addiu       $a0, $a3, -0x79A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c6f4) {
            ctx->pc = 0x70C74Cu;
            goto label_70c74c;
        }
    }
    ctx->pc = 0x70C6FCu;
    // 0x70c6fc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x70c6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x70c700: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x70c700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x70c704: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x70c704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x70c708: 0x1465fff8  bne         $v1, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x70C708u;
    {
        const bool branch_taken_0x70c708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x70C70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C708u;
        // 0x70c70c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c708) {
            ctx->pc = 0x70C6ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70c6ec;
        }
    }
    ctx->pc = 0x70C710u;
    // 0x70c710: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x70c710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x70c714: 0x90430020  lbu         $v1, 0x20($v0)
    ctx->pc = 0x70c714u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x70c718: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70c718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c71c: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x70C71Cu;
    {
        const bool branch_taken_0x70c71c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x70C720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C71Cu;
        // 0x70c720: 0x2cc20004  sltiu       $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c71c) {
            ctx->pc = 0x70C74Cu;
            goto label_70c74c;
        }
    }
    ctx->pc = 0x70C724u;
label_70c724:
    // 0x70c724: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x70C724u;
    {
        const bool branch_taken_0x70c724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C724u;
        // 0x70c728: 0x24e48660  addiu       $a0, $a3, -0x79A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c724) {
            ctx->pc = 0x70C74Cu;
            goto label_70c74c;
        }
    }
    ctx->pc = 0x70C72Cu;
    // 0x70c72c: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x70c72cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x70c730: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x70c730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x70c734: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70c734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70c738: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x70c738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x70c73c: 0xa0620020  sb          $v0, 0x20($v1)
    ctx->pc = 0x70c73cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x70c740: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x70c740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c744: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x70C744u;
    SET_GPR_U32(ctx, 31, 0x70C74Cu);
    ctx->pc = 0x70C748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C744u;
    // 0x70c748: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x70C744u, 0x70C74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C74Cu;
label_70c74c:
    // 0x70c74c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70c74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70c750:
    // 0x70c750: 0x3e00008  jr          $ra
    ctx->pc = 0x70C750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C750u;
        // 0x70c754: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C758u;
}
