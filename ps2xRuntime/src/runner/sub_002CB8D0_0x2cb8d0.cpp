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

// Function: sub_002CB8D0
// Address: 0x2cb8d0 - 0x2cbaa8
void sub_002CB8D0_0x2cb8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CB8D0_0x2cb8d0");
#endif

    switch (ctx->pc) {
        case 0x2cb960u: goto label_2cb960;
        case 0x2cb99cu: goto label_2cb99c;
        case 0x2cb9b4u: goto label_2cb9b4;
        case 0x2cb9d0u: goto label_2cb9d0;
        case 0x2cba10u: goto label_2cba10;
        case 0x2cba20u: goto label_2cba20;
        case 0x2cba5cu: goto label_2cba5c;
        case 0x2cba94u: goto label_2cba94;
        default: break;
    }

    ctx->pc = 0x2cb8d0u;

    // 0x2cb8d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2cb8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2cb8d4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cb8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cb8d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2cb8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2cb8dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2cb8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb8e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cb8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cb8e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cb8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb8e8: 0x2022021  addu        $a0, $s0, $v0
    ctx->pc = 0x2cb8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb8ec: 0x8c824340  lw          $v0, 0x4340($a0)
    ctx->pc = 0x2cb8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17216)));
    // 0x2cb8f0: 0x50430010  beql        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CB8F0u;
    {
        const bool branch_taken_0x2cb8f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cb8f0) {
            ctx->pc = 0x2CB8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB8F0u;
            // 0x2cb8f4: 0x8c82435c  lw          $v0, 0x435C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17244)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB934u;
            goto label_2cb934;
        }
    }
    ctx->pc = 0x2CB8F8u;
    // 0x2cb8f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB8F8u;
    {
        const bool branch_taken_0x2cb8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB8F8u;
        // 0x2cb8fc: 0x2c420004  sltiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb8f8) {
            ctx->pc = 0x2CB910u;
            goto label_2cb910;
        }
    }
    ctx->pc = 0x2CB900u;
    // 0x2cb900: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2CB900u;
    {
        const bool branch_taken_0x2cb900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB900u;
        // 0x2cb904: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb900) {
            ctx->pc = 0x2CB948u;
            goto label_2cb948;
        }
    }
    ctx->pc = 0x2CB908u;
    // 0x2cb908: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2CB908u;
    {
        const bool branch_taken_0x2cb908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB908u;
        // 0x2cb90c: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb908) {
            ctx->pc = 0x2CB93Cu;
            goto label_2cb93c;
        }
    }
    ctx->pc = 0x2CB910u;
label_2cb910:
    // 0x2cb910: 0x8c82435c  lw          $v0, 0x435C($a0)
    ctx->pc = 0x2cb910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 17244)));
    // 0x2cb914: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2cb914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cb918: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2CB918u;
    {
        const bool branch_taken_0x2cb918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb918) {
            ctx->pc = 0x2CB91Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB918u;
            // 0x2cb91c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB920u;
            goto label_2cb920;
        }
    }
    ctx->pc = 0x2CB920u;
label_2cb920:
    // 0x2cb920: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2cb920u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2cb924: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x2cb924u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2cb928: 0x1012  mflo        $v0
    ctx->pc = 0x2cb928u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x2cb92c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CB92Cu;
    {
        const bool branch_taken_0x2cb92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB92Cu;
        // 0x2cb930: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb92c) {
            ctx->pc = 0x2CB94Cu;
            goto label_2cb94c;
        }
    }
    ctx->pc = 0x2CB934u;
label_2cb934:
    // 0x2cb934: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB934u;
    {
        const bool branch_taken_0x2cb934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB934u;
        // 0x2cb938: 0x21840  sll         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb934) {
            ctx->pc = 0x2CB94Cu;
            goto label_2cb94c;
        }
    }
    ctx->pc = 0x2CB93Cu;
label_2cb93c:
    // 0x2cb93c: 0x8c43435c  lw          $v1, 0x435C($v0)
    ctx->pc = 0x2cb93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17244)));
    // 0x2cb940: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2CB940u;
    {
        const bool branch_taken_0x2cb940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB940u;
        // 0x2cb944: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb940) {
            ctx->pc = 0x2CB94Cu;
            goto label_2cb94c;
        }
    }
    ctx->pc = 0x2CB948u;
label_2cb948:
    // 0x2cb948: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2cb948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2cb94c:
    // 0x2cb94c: 0x2862000d  slti        $v0, $v1, 0xD
    ctx->pc = 0x2cb94cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x2cb950: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2CB950u;
    {
        const bool branch_taken_0x2cb950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB950u;
        // 0x2cb954: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb950) {
            ctx->pc = 0x2CB9A4u;
            goto label_2cb9a4;
        }
    }
    ctx->pc = 0x2CB958u;
    // 0x2cb958: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB958u;
    SET_GPR_U32(ctx, 31, 0x2CB960u);
    ctx->pc = 0x2CB95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB958u;
    // 0x2cb95c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB958u, 0x2CB960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB960u;
label_2cb960:
    // 0x2cb960: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x2cb960u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2cb964: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2CB964u;
    {
        const bool branch_taken_0x2cb964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB964u;
        // 0x2cb968: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb964) {
            ctx->pc = 0x2CB9DCu;
            goto label_2cb9dc;
        }
    }
    ctx->pc = 0x2CB96Cu;
    // 0x2cb96c: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb96cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb970: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb974: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x2cb974u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x2cb978: 0x8c454338  lw          $a1, 0x4338($v0)
    ctx->pc = 0x2cb978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x2cb97c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb980: 0x24e76af8  addiu       $a3, $a3, 0x6AF8
    ctx->pc = 0x2cb980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27384));
    // 0x2cb984: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cb984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb988: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb98c: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb98cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb990: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb990u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb994: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB994u;
    SET_GPR_U32(ctx, 31, 0x2CB99Cu);
    ctx->pc = 0x2CB998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB994u;
    // 0x2cb998: 0x250800ec  addiu       $t0, $t0, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB994u, 0x2CB99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB99Cu;
label_2cb99c:
    // 0x2cb99c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2CB99Cu;
    {
        const bool branch_taken_0x2cb99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB99Cu;
        // 0x2cb9a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb99c) {
            ctx->pc = 0x2CBA98u;
            goto label_2cba98;
        }
    }
    ctx->pc = 0x2CB9A4u;
label_2cb9a4:
    // 0x2cb9a4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CB9A4u;
    {
        const bool branch_taken_0x2cb9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb9a4) {
            ctx->pc = 0x2CB9C8u;
            goto label_2cb9c8;
        }
    }
    ctx->pc = 0x2CB9ACu;
    // 0x2cb9ac: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB9ACu;
    SET_GPR_U32(ctx, 31, 0x2CB9B4u);
    ctx->pc = 0x2CB9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB9ACu;
    // 0x2cb9b0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB9ACu, 0x2CB9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB9B4u;
label_2cb9b4:
    // 0x2cb9b4: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x2cb9b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2cb9b8: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2CB9B8u;
    {
        const bool branch_taken_0x2cb9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB9B8u;
        // 0x2cb9bc: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb9b8) {
            ctx->pc = 0x2CBA2Cu;
            goto label_2cba2c;
        }
    }
    ctx->pc = 0x2CB9C0u;
    // 0x2cb9c0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2CB9C0u;
    {
        const bool branch_taken_0x2cb9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB9C0u;
        // 0x2cb9c4: 0x24084b94  addiu       $t0, $zero, 0x4B94 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb9c0) {
            ctx->pc = 0x2CB9E4u;
            goto label_2cb9e4;
        }
    }
    ctx->pc = 0x2CB9C8u;
label_2cb9c8:
    // 0x2cb9c8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB9C8u;
    SET_GPR_U32(ctx, 31, 0x2CB9D0u);
    ctx->pc = 0x2CB9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB9C8u;
    // 0x2cb9cc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB9C8u, 0x2CB9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB9D0u;
label_2cb9d0:
    // 0x2cb9d0: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x2cb9d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x2cb9d4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2CB9D4u;
    {
        const bool branch_taken_0x2cb9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb9d4) {
            ctx->pc = 0x2CBA18u;
            goto label_2cba18;
        }
    }
    ctx->pc = 0x2CB9DCu;
label_2cb9dc:
    // 0x2cb9dc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cb9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cb9e0: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb9e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
label_2cb9e4:
    // 0x2cb9e4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb9e8: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x2cb9e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x2cb9ec: 0x8c454338  lw          $a1, 0x4338($v0)
    ctx->pc = 0x2cb9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x2cb9f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb9f4: 0x24e76af8  addiu       $a3, $a3, 0x6AF8
    ctx->pc = 0x2cb9f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27384));
    // 0x2cb9f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cb9f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb9fc: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb9fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cba00: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cba00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cba04: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cba04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cba08: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CBA08u;
    SET_GPR_U32(ctx, 31, 0x2CBA10u);
    ctx->pc = 0x2CBA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBA08u;
    // 0x2cba0c: 0x250800c4  addiu       $t0, $t0, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CBA08u, 0x2CBA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBA10u;
label_2cba10:
    // 0x2cba10: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2CBA10u;
    {
        const bool branch_taken_0x2cba10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBA10u;
        // 0x2cba14: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cba10) {
            ctx->pc = 0x2CBA98u;
            goto label_2cba98;
        }
    }
    ctx->pc = 0x2CBA18u;
label_2cba18:
    // 0x2cba18: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CBA18u;
    SET_GPR_U32(ctx, 31, 0x2CBA20u);
    ctx->pc = 0x2CBA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBA18u;
    // 0x2cba1c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CBA18u, 0x2CBA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBA20u;
label_2cba20:
    // 0x2cba20: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x2cba20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2cba24: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2CBA24u;
    {
        const bool branch_taken_0x2cba24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBA24u;
        // 0x2cba28: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cba24) {
            ctx->pc = 0x2CBA64u;
            goto label_2cba64;
        }
    }
    ctx->pc = 0x2CBA2Cu;
label_2cba2c:
    // 0x2cba2c: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cba2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cba30: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cba30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cba34: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x2cba34u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x2cba38: 0x8c454338  lw          $a1, 0x4338($v0)
    ctx->pc = 0x2cba38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x2cba3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cba3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cba40: 0x24e76af8  addiu       $a3, $a3, 0x6AF8
    ctx->pc = 0x2cba40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27384));
    // 0x2cba44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cba44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cba48: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cba48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cba4c: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cba4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cba50: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cba50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cba54: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CBA54u;
    SET_GPR_U32(ctx, 31, 0x2CBA5Cu);
    ctx->pc = 0x2CBA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBA54u;
    // 0x2cba58: 0x2508009c  addiu       $t0, $t0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CBA54u, 0x2CBA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBA5Cu;
label_2cba5c:
    // 0x2cba5c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2CBA5Cu;
    {
        const bool branch_taken_0x2cba5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CBA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBA5Cu;
        // 0x2cba60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cba5c) {
            ctx->pc = 0x2CBA98u;
            goto label_2cba98;
        }
    }
    ctx->pc = 0x2CBA64u;
label_2cba64:
    // 0x2cba64: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cba64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cba68: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cba68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cba6c: 0x3c070088  lui         $a3, 0x88
    ctx->pc = 0x2cba6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)136 << 16));
    // 0x2cba70: 0x8c454338  lw          $a1, 0x4338($v0)
    ctx->pc = 0x2cba70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17208)));
    // 0x2cba74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cba74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cba78: 0x24e76af8  addiu       $a3, $a3, 0x6AF8
    ctx->pc = 0x2cba78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27384));
    // 0x2cba7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2cba7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cba80: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cba80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cba84: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cba84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cba88: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cba88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cba8c: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CBA8Cu;
    SET_GPR_U32(ctx, 31, 0x2CBA94u);
    ctx->pc = 0x2CBA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CBA8Cu;
    // 0x2cba90: 0x250800ec  addiu       $t0, $t0, 0xEC (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 236));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CBA8Cu, 0x2CBA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CBA94u;
label_2cba94:
    // 0x2cba94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2cba94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2cba98:
    // 0x2cba98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cba98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cba9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CBA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CBAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CBA9Cu;
        // 0x2cbaa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CBA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CBAA4u;
    // 0x2cbaa4: 0x0  nop
    ctx->pc = 0x2cbaa4u;
    // NOP
}
