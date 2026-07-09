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

// Function: FUN_007e2090
// Address: 0x7e2090 - 0x7e2330
void FUN_007e2090_0x7e2090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e2090_0x7e2090");
#endif

    switch (ctx->pc) {
        case 0x7e20b0u: goto label_7e20b0;
        case 0x7e20c4u: goto label_7e20c4;
        case 0x7e2110u: goto label_7e2110;
        case 0x7e2118u: goto label_7e2118;
        case 0x7e2168u: goto label_7e2168;
        case 0x7e2170u: goto label_7e2170;
        case 0x7e21b4u: goto label_7e21b4;
        case 0x7e2200u: goto label_7e2200;
        case 0x7e2208u: goto label_7e2208;
        case 0x7e2240u: goto label_7e2240;
        case 0x7e2290u: goto label_7e2290;
        case 0x7e2298u: goto label_7e2298;
        default: break;
    }

    ctx->pc = 0x7e2090u;

    // 0x7e2090: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e2090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e2094: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e2094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e2098: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e2098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7e209c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e209cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e20a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e20a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e20a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e20a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e20a8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7E20A8u;
    SET_GPR_U32(ctx, 31, 0x7E20B0u);
    ctx->pc = 0x7E20ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E20A8u;
    // 0x7e20ac: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7E20A8u, 0x7E20B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E20B0u;
label_7e20b0:
    // 0x7e20b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7e20b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7e20b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e20b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e20b8: 0x24a5f6b8  addiu       $a1, $a1, -0x948
    ctx->pc = 0x7e20b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964920));
    // 0x7e20bc: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x7E20BCu;
    SET_GPR_U32(ctx, 31, 0x7E20C4u);
    ctx->pc = 0x7E20C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E20BCu;
    // 0x7e20c0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x7E20BCu, 0x7E20C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E20C4u;
label_7e20c4:
    // 0x7e20c4: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x7E20C4u;
    {
        const bool branch_taken_0x7e20c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E20C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E20C4u;
        // 0x7e20c8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e20c4) {
            ctx->pc = 0x7E21A4u;
            goto label_7e21a4;
        }
    }
    ctx->pc = 0x7E20CCu;
    // 0x7e20cc: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x7e20ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7e20d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7e20d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e20d4: 0x9624000e  lhu         $a0, 0xE($s1)
    ctx->pc = 0x7e20d4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x7e20d8: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x7e20d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7e20dc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7e20dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7e20e0: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x7e20e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x7e20e4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x7e20e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7e20e8: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x7e20e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7e20ec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7e20ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7e20f0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x7e20f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x7e20f4: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x7e20f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x7e20f8: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x7e20f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7e20fc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7e20fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7e2100: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E2100u;
    {
        const bool branch_taken_0x7e2100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2100u;
        // 0x7e2104: 0xae23001c  sw          $v1, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2100) {
            ctx->pc = 0x7E2154u;
            goto label_7e2154;
        }
    }
    ctx->pc = 0x7E2108u;
    // 0x7e2108: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e2108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e210c: 0x0  nop
    ctx->pc = 0x7e210cu;
    // NOP
label_7e2110:
    // 0x7e2110: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7E2110u;
    SET_GPR_U32(ctx, 31, 0x7E2118u);
    ctx->pc = 0x7E2114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2110u;
    // 0x7e2114: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7E2110u, 0x7E2118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2118u;
label_7e2118:
    // 0x7e2118: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e2118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e211c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7e211cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7e2120: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E2120u;
    {
        const bool branch_taken_0x7e2120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e2120) {
            ctx->pc = 0x7E2124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2120u;
            // 0x7e2124: 0x8c82000c  lw          $v0, 0xC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2130u;
            goto label_7e2130;
        }
    }
    ctx->pc = 0x7E2128u;
    // 0x7e2128: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7E2128u;
    {
        const bool branch_taken_0x7e2128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E212Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2128u;
        // 0x7e212c: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2128) {
            ctx->pc = 0x7E213Cu;
            goto label_7e213c;
        }
    }
    ctx->pc = 0x7E2130u;
label_7e2130:
    // 0x7e2130: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x7e2130u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7e2134: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7e2134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7e2138: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7e2138u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
label_7e213c:
    // 0x7e213c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7e213cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7e2140: 0x9622000e  lhu         $v0, 0xE($s1)
    ctx->pc = 0x7e2140u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x7e2144: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x7e2144u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7e2148: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7e2148u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e214c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7E214Cu;
    {
        const bool branch_taken_0x7e214c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E2150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E214Cu;
        // 0x7e2150: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e214c) {
            ctx->pc = 0x7E2110u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2110;
        }
    }
    ctx->pc = 0x7E2154u;
label_7e2154:
    // 0x7e2154: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x7e2154u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7e2158: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x7E2158u;
    {
        const bool branch_taken_0x7e2158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2158u;
        // 0x7e215c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2158) {
            ctx->pc = 0x7E22C4u;
            goto label_7e22c4;
        }
    }
    ctx->pc = 0x7E2160u;
    // 0x7e2160: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7e2160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2164: 0x0  nop
    ctx->pc = 0x7e2164u;
    // NOP
label_7e2168:
    // 0x7e2168: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7E2168u;
    SET_GPR_U32(ctx, 31, 0x7E2170u);
    ctx->pc = 0x7E216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2168u;
    // 0x7e216c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7E2168u, 0x7E2170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2170u;
label_7e2170:
    // 0x7e2170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e2170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e2174: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7e2174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7e2178: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x7e2178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7e217c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x7e217cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7e2180: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x7e2180u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7e2184: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7e2184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7e2188: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7e2188u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x7e218c: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x7e218cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7e2190: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7e2190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e2194: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7E2194u;
    {
        const bool branch_taken_0x7e2194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E2198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2194u;
        // 0x7e2198: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2194) {
            ctx->pc = 0x7E2168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2168;
        }
    }
    ctx->pc = 0x7E219Cu;
    // 0x7e219c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x7E219Cu;
    {
        const bool branch_taken_0x7e219c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E21A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E219Cu;
        // 0x7e21a0: 0x96220004  lhu         $v0, 0x4($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e219c) {
            ctx->pc = 0x7E22C8u;
            goto label_7e22c8;
        }
    }
    ctx->pc = 0x7E21A4u;
label_7e21a4:
    // 0x7e21a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e21a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e21a8: 0x24a5f6c0  addiu       $a1, $a1, -0x940
    ctx->pc = 0x7e21a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964928));
    // 0x7e21ac: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x7E21ACu;
    SET_GPR_U32(ctx, 31, 0x7E21B4u);
    ctx->pc = 0x7E21B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E21ACu;
    // 0x7e21b0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x7E21ACu, 0x7E21B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E21B4u;
label_7e21b4:
    // 0x7e21b4: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x7E21B4u;
    {
        const bool branch_taken_0x7e21b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E21B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E21B4u;
        // 0x7e21b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e21b4) {
            ctx->pc = 0x7E231Cu;
            goto label_7e231c;
        }
    }
    ctx->pc = 0x7E21BCu;
    // 0x7e21bc: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x7e21bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7e21c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7e21c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e21c4: 0x9624000e  lhu         $a0, 0xE($s1)
    ctx->pc = 0x7e21c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x7e21c8: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x7e21c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7e21cc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7e21ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7e21d0: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x7e21d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
    // 0x7e21d4: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x7e21d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7e21d8: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x7e21d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7e21dc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7e21dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7e21e0: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x7e21e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x7e21e4: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x7e21e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x7e21e8: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x7e21e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7e21ec: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7e21ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7e21f0: 0x10800023  beqz        $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7E21F0u;
    {
        const bool branch_taken_0x7e21f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E21F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E21F0u;
        // 0x7e21f4: 0xae23001c  sw          $v1, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e21f0) {
            ctx->pc = 0x7E2280u;
            goto label_7e2280;
        }
    }
    ctx->pc = 0x7E21F8u;
    // 0x7e21f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e21f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e21fc: 0x0  nop
    ctx->pc = 0x7e21fcu;
    // NOP
label_7e2200:
    // 0x7e2200: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7E2200u;
    SET_GPR_U32(ctx, 31, 0x7E2208u);
    ctx->pc = 0x7E2204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2200u;
    // 0x7e2204: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7E2200u, 0x7E2208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2208u;
label_7e2208:
    // 0x7e2208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e2208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e220c: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x7e220cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7e2210: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7e2210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7e2214: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7e2214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7e2218: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x7e2218u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7e221c: 0x513821  addu        $a3, $v0, $s1
    ctx->pc = 0x7e221cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7e2220: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7E2220u;
    {
        const bool branch_taken_0x7e2220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E2224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2220u;
        // 0x7e2224: 0xac87000c  sw          $a3, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2220) {
            ctx->pc = 0x7E226Cu;
            goto label_7e226c;
        }
    }
    ctx->pc = 0x7E2228u;
    // 0x7e2228: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x7e2228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7e222c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7E222Cu;
    {
        const bool branch_taken_0x7e222c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E222Cu;
        // 0x7e2230: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e222c) {
            ctx->pc = 0x7E226Cu;
            goto label_7e226c;
        }
    }
    ctx->pc = 0x7E2234u;
    // 0x7e2234: 0x24080018  addiu       $t0, $zero, 0x18
    ctx->pc = 0x7e2234u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7e2238: 0x24e9001c  addiu       $t1, $a3, 0x1C
    ctx->pc = 0x7e2238u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 28));
    // 0x7e223c: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x7e223cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7e2240:
    // 0x7e2240: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x7e2240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7e2244: 0x3066ffff  andi        $a2, $v1, 0xFFFF
    ctx->pc = 0x7e2244u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7e2248: 0x492021  addu        $a0, $v0, $t1
    ctx->pc = 0x7e2248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7e224c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7e224cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7e2250: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x7e2250u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7e2254: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7e2254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7e2258: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7e2258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7e225c: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7e225cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x7e2260: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x7e2260u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7e2264: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7E2264u;
    {
        const bool branch_taken_0x7e2264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E2268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2264u;
        // 0x7e2268: 0xc81018  mult        $v0, $a2, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2264) {
            ctx->pc = 0x7E2240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2240;
        }
    }
    ctx->pc = 0x7E226Cu;
label_7e226c:
    // 0x7e226c: 0x9622000e  lhu         $v0, 0xE($s1)
    ctx->pc = 0x7e226cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x7e2270: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x7e2270u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e2274: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7e2274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e2278: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x7E2278u;
    {
        const bool branch_taken_0x7e2278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2278u;
        // 0x7e227c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2278) {
            ctx->pc = 0x7E2200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2200;
        }
    }
    ctx->pc = 0x7E2280u;
label_7e2280:
    // 0x7e2280: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x7e2280u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7e2284: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7E2284u;
    {
        const bool branch_taken_0x7e2284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2284u;
        // 0x7e2288: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2284) {
            ctx->pc = 0x7E22C4u;
            goto label_7e22c4;
        }
    }
    ctx->pc = 0x7E228Cu;
    // 0x7e228c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7e228cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7e2290:
    // 0x7e2290: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7E2290u;
    SET_GPR_U32(ctx, 31, 0x7E2298u);
    ctx->pc = 0x7E2294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2290u;
    // 0x7e2294: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7E2290u, 0x7E2298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2298u;
label_7e2298:
    // 0x7e2298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7e2298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e229c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7e229cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7e22a0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x7e22a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7e22a4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x7e22a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7e22a8: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x7e22a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7e22ac: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7e22acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7e22b0: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7e22b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x7e22b4: 0x96220010  lhu         $v0, 0x10($s1)
    ctx->pc = 0x7e22b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7e22b8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7e22b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e22bc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7E22BCu;
    {
        const bool branch_taken_0x7e22bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E22BCu;
        // 0x7e22c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e22bc) {
            ctx->pc = 0x7E2290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2290;
        }
    }
    ctx->pc = 0x7E22C4u;
label_7e22c4:
    // 0x7e22c4: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x7e22c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_7e22c8:
    // 0x7e22c8: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x7E22C8u;
    {
        const bool branch_taken_0x7e22c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e22c8) {
            ctx->pc = 0x7E22CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E22C8u;
            // 0x7e22cc: 0x96220006  lhu         $v0, 0x6($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2310u;
            goto label_7e2310;
        }
    }
    ctx->pc = 0x7E22D0u;
    // 0x7e22d0: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x7e22d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7e22d4: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x7e22d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7e22d8: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x7e22d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7e22dc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7e22dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7e22e0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7E22E0u;
    {
        const bool branch_taken_0x7e22e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E22E0u;
        // 0x7e22e4: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e22e0) {
            ctx->pc = 0x7E230Cu;
            goto label_7e230c;
        }
    }
    ctx->pc = 0x7E22E8u;
    // 0x7e22e8: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x7e22e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x7e22ec: 0x922023  subu        $a0, $a0, $s2
    ctx->pc = 0x7e22ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x7e22f0: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x7e22f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x7e22f4: 0xae240024  sw          $a0, 0x24($s1)
    ctx->pc = 0x7e22f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 4));
    // 0x7e22f8: 0x8e430024  lw          $v1, 0x24($s2)
    ctx->pc = 0x7e22f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x7e22fc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e22fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e2300: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x7e2300u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7e2304: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7e2304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x7e2308: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x7e2308u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_7e230c:
    // 0x7e230c: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x7e230cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_7e2310:
    // 0x7e2310: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7e2310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7e2314: 0xa6220006  sh          $v0, 0x6($s1)
    ctx->pc = 0x7e2314u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e2318: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e2318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e231c:
    // 0x7e231c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e231cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e2320: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e2320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e2324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e2324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e2328: 0x3e00008  jr          $ra
    ctx->pc = 0x7E2328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2328u;
        // 0x7e232c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E2330u;
}
