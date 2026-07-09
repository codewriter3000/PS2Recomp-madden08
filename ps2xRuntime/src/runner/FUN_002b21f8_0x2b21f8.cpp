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

// Function: FUN_002b21f8
// Address: 0x2b21f8 - 0x2b2360
void FUN_002b21f8_0x2b21f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b21f8_0x2b21f8");
#endif

    switch (ctx->pc) {
        case 0x2b2244u: goto label_2b2244;
        case 0x2b2288u: goto label_2b2288;
        case 0x2b22b4u: goto label_2b22b4;
        case 0x2b22f0u: goto label_2b22f0;
        case 0x2b2304u: goto label_2b2304;
        default: break;
    }

    ctx->pc = 0x2b21f8u;

    // 0x2b21f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b21f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b21fc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b21fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b2200: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b2200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b2204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b2204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2208: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b2208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b220c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b220cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2210: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2b2210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2b2214: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2b2214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2b2218: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2b2218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2b221c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2b221cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2b2220: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2b2220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2b2224: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2b2224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2b2228: 0x12000048  beqz        $s0, . + 4 + (0x48 << 2)
    ctx->pc = 0x2B2228u;
    {
        const bool branch_taken_0x2b2228 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2228u;
        // 0x2b222c: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2228) {
            ctx->pc = 0x2B234Cu;
            goto label_2b234c;
        }
    }
    ctx->pc = 0x2B2230u;
    // 0x2b2230: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2230u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2238: 0x24a51998  addiu       $a1, $a1, 0x1998
    ctx->pc = 0x2b2238u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6552));
    // 0x2b223c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B223Cu;
    SET_GPR_U32(ctx, 31, 0x2B2244u);
    ctx->pc = 0x2B2240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B223Cu;
    // 0x2b2240: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B223Cu, 0x2B2244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2244u;
label_2b2244:
    // 0x2b2244: 0x54400042  bnel        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x2B2244u;
    {
        const bool branch_taken_0x2b2244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2244) {
            ctx->pc = 0x2B2248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2244u;
            // 0x2b2248: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2350u;
            goto label_2b2350;
        }
    }
    ctx->pc = 0x2B224Cu;
    // 0x2b224c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B224Cu;
    {
        const bool branch_taken_0x2b224c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B224Cu;
        // 0x2b2250: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b224c) {
            ctx->pc = 0x2B2268u;
            goto label_2b2268;
        }
    }
    ctx->pc = 0x2B2254u;
    // 0x2b2254: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b2254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b2258: 0x12220021  beq         $s1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2B2258u;
    {
        const bool branch_taken_0x2b2258 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2258u;
        // 0x2b225c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2258) {
            ctx->pc = 0x2B22E0u;
            goto label_2b22e0;
        }
    }
    ctx->pc = 0x2B2260u;
    // 0x2b2260: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2B2260u;
    {
        const bool branch_taken_0x2b2260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2260u;
        // 0x2b2264: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2260) {
            ctx->pc = 0x2B2350u;
            goto label_2b2350;
        }
    }
    ctx->pc = 0x2B2268u;
label_2b2268:
    // 0x2b2268: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b226c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b226cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2270: 0x24a519c0  addiu       $a1, $a1, 0x19C0
    ctx->pc = 0x2b2270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6592));
    // 0x2b2274: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2b2274u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2b2278: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x2b2278u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2b227c: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x2b227cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2b2280: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2280u;
    SET_GPR_U32(ctx, 31, 0x2B2288u);
    ctx->pc = 0x2B2284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2280u;
    // 0x2b2284: 0x27a90010  addiu       $t1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2280u, 0x2B2288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2288u;
label_2b2288:
    // 0x2b2288: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B2288u;
    {
        const bool branch_taken_0x2b2288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2288u;
        // 0x2b228c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2288) {
            ctx->pc = 0x2B22CCu;
            goto label_2b22cc;
        }
    }
    ctx->pc = 0x2B2290u;
    // 0x2b2290: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2b2290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b2294: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x2b2294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2b2298: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2b2298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2b229c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x2b229cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2b22a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b22a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b22a4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2b22a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b22a8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2b22a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x2b22ac: 0xc07bc02  jal         func_1EF008
    ctx->pc = 0x2B22ACu;
    SET_GPR_U32(ctx, 31, 0x2B22B4u);
    ctx->pc = 0x2B22B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B22ACu;
    // 0x2b22b0: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF008u, 0x2B22ACu, 0x2B22B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B22B4u;
label_2b22b4:
    // 0x2b22b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B22B4u;
    {
        const bool branch_taken_0x2b22b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B22B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B22B4u;
        // 0x2b22b8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b22b4) {
            ctx->pc = 0x2B22CCu;
            goto label_2b22cc;
        }
    }
    ctx->pc = 0x2B22BCu;
    // 0x2b22bc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2b22bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2b22c0: 0x5c600015  bgtzl       $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B22C0u;
    {
        const bool branch_taken_0x2b22c0 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x2b22c0) {
            ctx->pc = 0x2B22C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B22C0u;
            // 0x2b22c4: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2318u;
            goto label_2b2318;
        }
    }
    ctx->pc = 0x2B22C8u;
    // 0x2b22c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2b22c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2b22cc:
    // 0x2b22cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2b22ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2b22d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2b22d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2b22d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b22d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b22d8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2B22D8u;
    {
        const bool branch_taken_0x2b22d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B22DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B22D8u;
        // 0x2b22dc: 0x24420005  addiu       $v0, $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b22d8) {
            ctx->pc = 0x2B2348u;
            goto label_2b2348;
        }
    }
    ctx->pc = 0x2B22E0u;
label_2b22e0:
    // 0x2b22e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b22e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b22e4: 0x24a51a30  addiu       $a1, $a1, 0x1A30
    ctx->pc = 0x2b22e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6704));
    // 0x2b22e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B22E8u;
    SET_GPR_U32(ctx, 31, 0x2B22F0u);
    ctx->pc = 0x2B22ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B22E8u;
    // 0x2b22ec: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B22E8u, 0x2B22F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B22F0u;
label_2b22f0:
    // 0x2b22f0: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B22F0u;
    {
        const bool branch_taken_0x2b22f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B22F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B22F0u;
        // 0x2b22f4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b22f0) {
            ctx->pc = 0x2B2338u;
            goto label_2b2338;
        }
    }
    ctx->pc = 0x2B22F8u;
    // 0x2b22f8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x2b22f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2b22fc: 0xc07bc02  jal         func_1EF008
    ctx->pc = 0x2B22FCu;
    SET_GPR_U32(ctx, 31, 0x2B2304u);
    ctx->pc = 0x2B2300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B22FCu;
    // 0x2b2300: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF008u, 0x2B22FCu, 0x2B2304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2304u;
label_2b2304:
    // 0x2b2304: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B2304u;
    {
        const bool branch_taken_0x2b2304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B2308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2304u;
        // 0x2b2308: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2304) {
            ctx->pc = 0x2B2338u;
            goto label_2b2338;
        }
    }
    ctx->pc = 0x2B230Cu;
    // 0x2b230c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x2b230cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2b2310: 0x18600008  blez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B2310u;
    {
        const bool branch_taken_0x2b2310 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x2B2314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2310u;
        // 0x2b2314: 0x3c02000f  lui         $v0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2310) {
            ctx->pc = 0x2B2334u;
            goto label_2b2334;
        }
    }
    ctx->pc = 0x2B2318u;
label_2b2318:
    // 0x2b2318: 0x34424240  ori         $v0, $v0, 0x4240
    ctx->pc = 0x2b2318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16960);
    // 0x2b231c: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2b231cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2b2320: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B2320u;
    {
        const bool branch_taken_0x2b2320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2320) {
            ctx->pc = 0x2B2324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2320u;
            // 0x2b2324: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2328u;
            goto label_2b2328;
        }
    }
    ctx->pc = 0x2B2328u;
label_2b2328:
    // 0x2b2328: 0x1812  mflo        $v1
    ctx->pc = 0x2b2328u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x2b232c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B232Cu;
    {
        const bool branch_taken_0x2b232c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B232Cu;
        // 0x2b2330: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b232c) {
            ctx->pc = 0x2B234Cu;
            goto label_2b234c;
        }
    }
    ctx->pc = 0x2B2334u;
label_2b2334:
    // 0x2b2334: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b2334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2b2338:
    // 0x2b2338: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x2b2338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2b233c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2b233cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b2340: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2b2340u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2b2344: 0x24420046  addiu       $v0, $v0, 0x46
    ctx->pc = 0x2b2344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 70));
label_2b2348:
    // 0x2b2348: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x2b2348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_2b234c:
    // 0x2b234c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b234cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b2350:
    // 0x2b2350: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b2350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b2354: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b2354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b2358: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2358u;
        // 0x2b235c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2360u;
}
