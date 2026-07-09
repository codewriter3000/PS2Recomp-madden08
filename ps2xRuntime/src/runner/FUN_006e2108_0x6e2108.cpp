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

// Function: FUN_006e2108
// Address: 0x6e2108 - 0x6e2288
void FUN_006e2108_0x6e2108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e2108_0x6e2108");
#endif

    switch (ctx->pc) {
        case 0x6e2134u: goto label_6e2134;
        case 0x6e21f0u: goto label_6e21f0;
        case 0x6e221cu: goto label_6e221c;
        case 0x6e2244u: goto label_6e2244;
        case 0x6e226cu: goto label_6e226c;
        default: break;
    }

    ctx->pc = 0x6e2108u;

    // 0x6e2108: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6e2108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6e210c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6e210cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6e2110: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6e2110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6e2114: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e2114u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2118: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6e2118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6e211c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e211cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2120: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6e2120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6e2124: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6e2124u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e2128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e212c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6E212Cu;
    SET_GPR_U32(ctx, 31, 0x6E2134u);
    ctx->pc = 0x6E2130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E212Cu;
    // 0x6e2130: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6E212Cu, 0x6E2134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2134u;
label_6e2134:
    // 0x6e2134: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6e2134u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2138: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x6E2138u;
    {
        const bool branch_taken_0x6e2138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2138u;
        // 0x6e213c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2138) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E2140u;
    // 0x6e2140: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6E2140u;
    {
        const bool branch_taken_0x6e2140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2140u;
        // 0x6e2144: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2140) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E2148u;
    // 0x6e2148: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6E2148u;
    {
        const bool branch_taken_0x6e2148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2148u;
        // 0x6e214c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2148) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E2150u;
    // 0x6e2150: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6E2150u;
    {
        const bool branch_taken_0x6e2150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2150u;
        // 0x6e2154: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2150) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E2158u;
    // 0x6e2158: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6E2158u;
    {
        const bool branch_taken_0x6e2158 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E215Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2158u;
        // 0x6e215c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2158) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E2160u;
    // 0x6e2160: 0x10640017  beq         $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6E2160u;
    {
        const bool branch_taken_0x6e2160 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6E2164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2160u;
        // 0x6e2164: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2160) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E2168u;
    // 0x6e2168: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6E2168u;
    {
        const bool branch_taken_0x6e2168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2168u;
        // 0x6e216c: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2168) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E2170u;
    // 0x6e2170: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6E2170u;
    {
        const bool branch_taken_0x6e2170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2170u;
        // 0x6e2174: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2170) {
            ctx->pc = 0x6E21C4u;
            goto label_6e21c4;
        }
    }
    ctx->pc = 0x6E2178u;
    // 0x6e2178: 0x10640011  beq         $v1, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E2178u;
    {
        const bool branch_taken_0x6e2178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6E217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2178u;
        // 0x6e217c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2178) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E2180u;
    // 0x6e2180: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6E2180u;
    {
        const bool branch_taken_0x6e2180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2180u;
        // 0x6e2184: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2180) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E2188u;
    // 0x6e2188: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6E2188u;
    {
        const bool branch_taken_0x6e2188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E218Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2188u;
        // 0x6e218c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2188) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E2190u;
    // 0x6e2190: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6E2190u;
    {
        const bool branch_taken_0x6e2190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E2194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2190u;
        // 0x6e2194: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2190) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E2198u;
    // 0x6e2198: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6E2198u;
    {
        const bool branch_taken_0x6e2198 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2198u;
        // 0x6e219c: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2198) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E21A0u;
    // 0x6e21a0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E21A0u;
    {
        const bool branch_taken_0x6e21a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E21A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E21A0u;
        // 0x6e21a4: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e21a0) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E21A8u;
    // 0x6e21a8: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6E21A8u;
    {
        const bool branch_taken_0x6e21a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E21ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E21A8u;
        // 0x6e21ac: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e21a8) {
            ctx->pc = 0x6E21CCu;
            goto label_6e21cc;
        }
    }
    ctx->pc = 0x6E21B0u;
    // 0x6e21b0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E21B0u;
    {
        const bool branch_taken_0x6e21b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E21B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E21B0u;
        // 0x6e21b4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e21b0) {
            ctx->pc = 0x6E21C0u;
            goto label_6e21c0;
        }
    }
    ctx->pc = 0x6E21B8u;
    // 0x6e21b8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E21B8u;
    {
        const bool branch_taken_0x6e21b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E21BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E21B8u;
        // 0x6e21bc: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e21b8) {
            ctx->pc = 0x6E21D0u;
            goto label_6e21d0;
        }
    }
    ctx->pc = 0x6E21C0u;
label_6e21c0:
    // 0x6e21c0: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x6e21c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_6e21c4:
    // 0x6e21c4: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6E21C4u;
    {
        const bool branch_taken_0x6e21c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E21C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E21C4u;
        // 0x6e21c8: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e21c4) {
            ctx->pc = 0x6E224Cu;
            goto label_6e224c;
        }
    }
    ctx->pc = 0x6E21CCu;
label_6e21cc:
    // 0x6e21cc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e21ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
label_6e21d0:
    // 0x6e21d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6e21d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e21d4: 0x24a5ce78  addiu       $a1, $a1, -0x3188
    ctx->pc = 0x6e21d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954616));
    // 0x6e21d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e21d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e21dc: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6e21dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e21e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6e21e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e21e4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x6e21e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e21e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E21E8u;
    SET_GPR_U32(ctx, 31, 0x6E21F0u);
    ctx->pc = 0x6E21ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E21E8u;
    // 0x6e21ec: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E21E8u, 0x6E21F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E21F0u;
label_6e21f0:
    // 0x6e21f0: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x6E21F0u;
    {
        const bool branch_taken_0x6e21f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e21f0) {
            ctx->pc = 0x6E21F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E21F0u;
            // 0x6e21f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E2270u;
            goto label_6e2270;
        }
    }
    ctx->pc = 0x6E21F8u;
    // 0x6e21f8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e21f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e21fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e21fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2200: 0x24a5cee8  addiu       $a1, $a1, -0x3118
    ctx->pc = 0x6e2200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954728));
    // 0x6e2204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2208: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x6e2208u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6e220c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6e220cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2210: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x6e2210u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e2214: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E2214u;
    SET_GPR_U32(ctx, 31, 0x6E221Cu);
    ctx->pc = 0x6E2218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2214u;
    // 0x6e2218: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E2214u, 0x6E221Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E221Cu;
label_6e221c:
    // 0x6e221c: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x6E221Cu;
    {
        const bool branch_taken_0x6e221c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e221c) {
            ctx->pc = 0x6E2220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E221Cu;
            // 0x6e2220: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E2270u;
            goto label_6e2270;
        }
    }
    ctx->pc = 0x6E2224u;
    // 0x6e2224: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6e2224u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2228: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e2228u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e222c: 0x24a5cf58  addiu       $a1, $a1, -0x30A8
    ctx->pc = 0x6e222cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954840));
    // 0x6e2230: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6e2230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2234: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2238: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x6e2238u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6e223c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E223Cu;
    SET_GPR_U32(ctx, 31, 0x6E2244u);
    ctx->pc = 0x6E2240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E223Cu;
    // 0x6e2240: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E223Cu, 0x6E2244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E2244u;
label_6e2244:
    // 0x6e2244: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E2244u;
    {
        const bool branch_taken_0x6e2244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E2248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2244u;
        // 0x6e2248: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e2244) {
            ctx->pc = 0x6E2270u;
            goto label_6e2270;
        }
    }
    ctx->pc = 0x6E224Cu;
label_6e224c:
    // 0x6e224c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6e224cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2250: 0x24a5cfb8  addiu       $a1, $a1, -0x3048
    ctx->pc = 0x6e2250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954936));
    // 0x6e2254: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6e2254u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2258: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x6e2258u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e225c: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x6e225cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e2260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e2264: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E2264u;
    SET_GPR_U32(ctx, 31, 0x6E226Cu);
    ctx->pc = 0x6E2268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E2264u;
    // 0x6e2268: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E2264u, 0x6E226Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E226Cu;
label_6e226c:
    // 0x6e226c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6e226cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6e2270:
    // 0x6e2270: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6e2270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e2274: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6e2274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e2278: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6e2278u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e227c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e227cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e2280: 0x3e00008  jr          $ra
    ctx->pc = 0x6E2280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E2284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E2280u;
        // 0x6e2284: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E2280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E2288u;
}
