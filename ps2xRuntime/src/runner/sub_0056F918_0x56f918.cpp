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

// Function: sub_0056F918
// Address: 0x56f918 - 0x56fb08
void sub_0056F918_0x56f918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056F918_0x56f918");
#endif

    switch (ctx->pc) {
        case 0x56f930u: goto label_56f930;
        case 0x56f954u: goto label_56f954;
        case 0x56f978u: goto label_56f978;
        case 0x56f9a8u: goto label_56f9a8;
        case 0x56f9b0u: goto label_56f9b0;
        case 0x56fa08u: goto label_56fa08;
        case 0x56fa24u: goto label_56fa24;
        case 0x56fa3cu: goto label_56fa3c;
        case 0x56fa4cu: goto label_56fa4c;
        case 0x56fa64u: goto label_56fa64;
        case 0x56fa74u: goto label_56fa74;
        case 0x56faa0u: goto label_56faa0;
        case 0x56fac0u: goto label_56fac0;
        case 0x56fae4u: goto label_56fae4;
        default: break;
    }

    ctx->pc = 0x56f918u;

    // 0x56f918: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x56f918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x56f91c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x56f91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x56f920: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x56f920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x56f924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56f924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56f928: 0xc15c528  jal         func_5714A0
    ctx->pc = 0x56F928u;
    SET_GPR_U32(ctx, 31, 0x56F930u);
    ctx->pc = 0x56F92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F928u;
    // 0x56f92c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5714A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714A0u, 0x56F928u, 0x56F930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F930u;
label_56f930:
    // 0x56f930: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x56F930u;
    {
        const bool branch_taken_0x56f930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F930u;
        // 0x56f934: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f930) {
            ctx->pc = 0x56F998u;
            goto label_56f998;
        }
    }
    ctx->pc = 0x56F938u;
    // 0x56f938: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x56f938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56f93c: 0x8c63e060  lw          $v1, -0x1FA0($v1)
    ctx->pc = 0x56f93cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E060u));
    // 0x56f940: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x56f940u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x56f944: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x56F944u;
    {
        const bool branch_taken_0x56f944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F944u;
        // 0x56f948: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f944) {
            ctx->pc = 0x56F95Cu;
            goto label_56f95c;
        }
    }
    ctx->pc = 0x56F94Cu;
    // 0x56f94c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x56F94Cu;
    SET_GPR_U32(ctx, 31, 0x56F954u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x56F94Cu, 0x56F954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F954u;
label_56f954:
    // 0x56f954: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56F954u;
    {
        const bool branch_taken_0x56f954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F954u;
        // 0x56f958: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f954) {
            ctx->pc = 0x56F964u;
            goto label_56f964;
        }
    }
    ctx->pc = 0x56F95Cu;
label_56f95c:
    // 0x56f95c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x56f95cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f960: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56f960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56f964:
    // 0x56f964: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56F964u;
    {
        const bool branch_taken_0x56f964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F964u;
        // 0x56f968: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f964) {
            ctx->pc = 0x56F988u;
            goto label_56f988;
        }
    }
    ctx->pc = 0x56F96Cu;
    // 0x56f96c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56f96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f970: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x56F970u;
    SET_GPR_U32(ctx, 31, 0x56F978u);
    ctx->pc = 0x56F974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F970u;
    // 0x56f974: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x56F970u, 0x56F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F978u;
label_56f978:
    // 0x56f978: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x56f978u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x56f97c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x56f97cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x56f980: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x56f980u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    // 0x56f984: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x56f984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
label_56f988:
    // 0x56f988: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x56F988u;
    {
        const bool branch_taken_0x56f988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F988u;
        // 0x56f98c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f988) {
            ctx->pc = 0x56FAD0u;
            goto label_56fad0;
        }
    }
    ctx->pc = 0x56F990u;
    // 0x56f990: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x56F990u;
    {
        const bool branch_taken_0x56f990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F990u;
        // 0x56f994: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f990) {
            ctx->pc = 0x56FA98u;
            goto label_56fa98;
        }
    }
    ctx->pc = 0x56F998u;
label_56f998:
    // 0x56f998: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f99c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56f99cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56f9a0: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x56F9A0u;
    SET_GPR_U32(ctx, 31, 0x56F9A8u);
    ctx->pc = 0x56F9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F9A0u;
    // 0x56f9a4: 0x8c50015c  lw          $s0, 0x15C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x56F9A0u, 0x56F9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F9A8u;
label_56f9a8:
    // 0x56f9a8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x56F9A8u;
    SET_GPR_U32(ctx, 31, 0x56F9B0u);
    ctx->pc = 0x56F9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F9A8u;
    // 0x56f9ac: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x56F9A8u, 0x56F9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F9B0u;
label_56f9b0:
    // 0x56f9b0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56F9B0u;
    {
        const bool branch_taken_0x56f9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56F9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F9B0u;
        // 0x56f9b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f9b0) {
            ctx->pc = 0x56F9C0u;
            goto label_56f9c0;
        }
    }
    ctx->pc = 0x56F9B8u;
    // 0x56f9b8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x56F9B8u;
    {
        const bool branch_taken_0x56f9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F9B8u;
        // 0x56f9bc: 0x24110027  addiu       $s1, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f9b8) {
            ctx->pc = 0x56FAACu;
            goto label_56faac;
        }
    }
    ctx->pc = 0x56F9C0u;
label_56f9c0:
    // 0x56f9c0: 0x1202002e  beq         $s0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x56F9C0u;
    {
        const bool branch_taken_0x56f9c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F9C0u;
        // 0x56f9c4: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f9c0) {
            ctx->pc = 0x56FA7Cu;
            goto label_56fa7c;
        }
    }
    ctx->pc = 0x56F9C8u;
    // 0x56f9c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56F9C8u;
    {
        const bool branch_taken_0x56f9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F9C8u;
        // 0x56f9cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f9c8) {
            ctx->pc = 0x56F9E0u;
            goto label_56f9e0;
        }
    }
    ctx->pc = 0x56F9D0u;
    // 0x56f9d0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56F9D0u;
    {
        const bool branch_taken_0x56f9d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F9D0u;
        // 0x56f9d4: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f9d0) {
            ctx->pc = 0x56F9F0u;
            goto label_56f9f0;
        }
    }
    ctx->pc = 0x56F9D8u;
    // 0x56f9d8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x56F9D8u;
    {
        const bool branch_taken_0x56f9d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56f9d8) {
            ctx->pc = 0x56FAB0u;
            goto label_56fab0;
        }
    }
    ctx->pc = 0x56F9E0u;
label_56f9e0:
    // 0x56f9e0: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x56F9E0u;
    {
        const bool branch_taken_0x56f9e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x56F9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F9E0u;
        // 0x56f9e4: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f9e0) {
            ctx->pc = 0x56FA6Cu;
            goto label_56fa6c;
        }
    }
    ctx->pc = 0x56F9E8u;
    // 0x56f9e8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x56F9E8u;
    {
        const bool branch_taken_0x56f9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x56f9e8) {
            ctx->pc = 0x56FAB0u;
            goto label_56fab0;
        }
    }
    ctx->pc = 0x56F9F0u;
label_56f9f0:
    // 0x56f9f0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56f9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x56f9f4: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x56f9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x56f9f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56F9F8u;
    {
        const bool branch_taken_0x56f9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F9F8u;
        // 0x56f9fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f9f8) {
            ctx->pc = 0x56FA10u;
            goto label_56fa10;
        }
    }
    ctx->pc = 0x56FA00u;
    // 0x56fa00: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x56FA00u;
    SET_GPR_U32(ctx, 31, 0x56FA08u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x56FA00u, 0x56FA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FA08u;
label_56fa08:
    // 0x56fa08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56FA08u;
    {
        const bool branch_taken_0x56fa08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FA08u;
        // 0x56fa0c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fa08) {
            ctx->pc = 0x56FA14u;
            goto label_56fa14;
        }
    }
    ctx->pc = 0x56FA10u;
label_56fa10:
    // 0x56fa10: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56fa10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_56fa14:
    // 0x56fa14: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x56FA14u;
    {
        const bool branch_taken_0x56fa14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56fa14) {
            ctx->pc = 0x56FA44u;
            goto label_56fa44;
        }
    }
    ctx->pc = 0x56FA1Cu;
    // 0x56fa1c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x56FA1Cu;
    SET_GPR_U32(ctx, 31, 0x56FA24u);
    ctx->pc = 0x56FA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FA1Cu;
    // 0x56fa20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x56FA1Cu, 0x56FA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FA24u;
label_56fa24:
    // 0x56fa24: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x56fa24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x56fa28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56fa28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fa2c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x56fa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x56fa30: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x56fa30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x56fa34: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x56FA34u;
    SET_GPR_U32(ctx, 31, 0x56FA3Cu);
    ctx->pc = 0x56FA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FA34u;
    // 0x56fa38: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x56FA34u, 0x56FA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FA3Cu;
label_56fa3c:
    // 0x56fa3c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x56FA3Cu;
    {
        const bool branch_taken_0x56fa3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FA3Cu;
        // 0x56fa40: 0x2221023  subu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fa3c) {
            ctx->pc = 0x56FAA4u;
            goto label_56faa4;
        }
    }
    ctx->pc = 0x56FA44u;
label_56fa44:
    // 0x56fa44: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x56FA44u;
    SET_GPR_U32(ctx, 31, 0x56FA4Cu);
    ctx->pc = 0x56FA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FA44u;
    // 0x56fa48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x56FA44u, 0x56FA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FA4Cu;
label_56fa4c:
    // 0x56fa4c: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x56fa4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x56fa50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56fa50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fa54: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x56fa54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x56fa58: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x56fa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x56fa5c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x56FA5Cu;
    SET_GPR_U32(ctx, 31, 0x56FA64u);
    ctx->pc = 0x56FA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FA5Cu;
    // 0x56fa60: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x56FA5Cu, 0x56FA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FA64u;
label_56fa64:
    // 0x56fa64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x56FA64u;
    {
        const bool branch_taken_0x56fa64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FA64u;
        // 0x56fa68: 0x2221023  subu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fa64) {
            ctx->pc = 0x56FAA4u;
            goto label_56faa4;
        }
    }
    ctx->pc = 0x56FA6Cu;
label_56fa6c:
    // 0x56fa6c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x56FA6Cu;
    SET_GPR_U32(ctx, 31, 0x56FA74u);
    ctx->pc = 0x56FA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FA6Cu;
    // 0x56fa70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x56FA6Cu, 0x56FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FA74u;
label_56fa74:
    // 0x56fa74: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x56FA74u;
    {
        const bool branch_taken_0x56fa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FA74u;
        // 0x56fa78: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fa74) {
            ctx->pc = 0x56FAA8u;
            goto label_56faa8;
        }
    }
    ctx->pc = 0x56FA7Cu;
label_56fa7c:
    // 0x56fa7c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56fa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56fa80: 0x9062028e  lbu         $v0, 0x28E($v1)
    ctx->pc = 0x56fa80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 654)));
    // 0x56fa84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56FA84u;
    {
        const bool branch_taken_0x56fa84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FA84u;
        // 0x56fa88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fa84) {
            ctx->pc = 0x56FA94u;
            goto label_56fa94;
        }
    }
    ctx->pc = 0x56FA8Cu;
    // 0x56fa8c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x56FA8Cu;
    {
        const bool branch_taken_0x56fa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FA8Cu;
        // 0x56fa90: 0x84710262  lh          $s1, 0x262($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 610)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fa8c) {
            ctx->pc = 0x56FAACu;
            goto label_56faac;
        }
    }
    ctx->pc = 0x56FA94u;
label_56fa94:
    // 0x56fa94: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x56fa94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_56fa98:
    // 0x56fa98: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x56FA98u;
    SET_GPR_U32(ctx, 31, 0x56FAA0u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x56FA98u, 0x56FAA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FAA0u;
label_56faa0:
    // 0x56faa0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x56faa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_56faa4:
    // 0x56faa4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x56faa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_56faa8:
    // 0x56faa8: 0x28c03  sra         $s1, $v0, 16
    ctx->pc = 0x56faa8u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
label_56faac:
    // 0x56faac: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x56faacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
label_56fab0:
    // 0x56fab0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56FAB0u;
    {
        const bool branch_taken_0x56fab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FAB0u;
        // 0x56fab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fab0) {
            ctx->pc = 0x56FAD0u;
            goto label_56fad0;
        }
    }
    ctx->pc = 0x56FAB8u;
    // 0x56fab8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x56FAB8u;
    SET_GPR_U32(ctx, 31, 0x56FAC0u);
    ctx->pc = 0x56FABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FAB8u;
    // 0x56fabc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x56FAB8u, 0x56FAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FAC0u;
label_56fac0:
    // 0x56fac0: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x56fac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x56fac4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x56fac4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x56fac8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x56FAC8u;
    {
        const bool branch_taken_0x56fac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FAC8u;
        // 0x56facc: 0x28c03  sra         $s1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fac8) {
            ctx->pc = 0x56FADCu;
            goto label_56fadc;
        }
    }
    ctx->pc = 0x56FAD0u;
label_56fad0:
    // 0x56fad0: 0x2a23003a  slti        $v1, $s1, 0x3A
    ctx->pc = 0x56fad0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)58) ? 1 : 0);
    // 0x56fad4: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x56fad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    // 0x56fad8: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x56fad8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_56fadc:
    // 0x56fadc: 0xc15c534  jal         func_5714D0
    ctx->pc = 0x56FADCu;
    SET_GPR_U32(ctx, 31, 0x56FAE4u);
    ctx->pc = 0x56FAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FADCu;
    // 0x56fae0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5714D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5714D0u, 0x56FADCu, 0x56FAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FAE4u;
label_56fae4:
    // 0x56fae4: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56fae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56fae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56fae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56faec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x56faecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56faf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x56faf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56faf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56faf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56faf8: 0xa062028e  sb          $v0, 0x28E($v1)
    ctx->pc = 0x56faf8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 654), (uint8_t)GPR_U32(ctx, 2));
    // 0x56fafc: 0x3e00008  jr          $ra
    ctx->pc = 0x56FAFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56FB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FAFCu;
        // 0x56fb00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56FAFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56FB04u;
    // 0x56fb04: 0x0  nop
    ctx->pc = 0x56fb04u;
    // NOP
}
