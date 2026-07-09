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

// Function: FUN_002e2190
// Address: 0x2e2190 - 0x2e235c
void FUN_002e2190_0x2e2190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e2190_0x2e2190");
#endif

    switch (ctx->pc) {
        case 0x2e2190u: goto label_2e2190;
        case 0x2e2194u: goto label_2e2194;
        case 0x2e2198u: goto label_2e2198;
        case 0x2e219cu: goto label_2e219c;
        case 0x2e21a0u: goto label_2e21a0;
        case 0x2e21a4u: goto label_2e21a4;
        case 0x2e21a8u: goto label_2e21a8;
        case 0x2e21acu: goto label_2e21ac;
        case 0x2e21b0u: goto label_2e21b0;
        case 0x2e21b4u: goto label_2e21b4;
        case 0x2e21b8u: goto label_2e21b8;
        case 0x2e21bcu: goto label_2e21bc;
        case 0x2e21c0u: goto label_2e21c0;
        case 0x2e21c4u: goto label_2e21c4;
        case 0x2e21c8u: goto label_2e21c8;
        case 0x2e21ccu: goto label_2e21cc;
        case 0x2e21d0u: goto label_2e21d0;
        case 0x2e21d4u: goto label_2e21d4;
        case 0x2e21d8u: goto label_2e21d8;
        case 0x2e21dcu: goto label_2e21dc;
        case 0x2e21e0u: goto label_2e21e0;
        case 0x2e21e4u: goto label_2e21e4;
        case 0x2e21e8u: goto label_2e21e8;
        case 0x2e21ecu: goto label_2e21ec;
        case 0x2e21f0u: goto label_2e21f0;
        case 0x2e21f4u: goto label_2e21f4;
        case 0x2e21f8u: goto label_2e21f8;
        case 0x2e21fcu: goto label_2e21fc;
        case 0x2e2200u: goto label_2e2200;
        case 0x2e2204u: goto label_2e2204;
        case 0x2e2208u: goto label_2e2208;
        case 0x2e220cu: goto label_2e220c;
        case 0x2e2210u: goto label_2e2210;
        case 0x2e2214u: goto label_2e2214;
        case 0x2e2218u: goto label_2e2218;
        case 0x2e221cu: goto label_2e221c;
        case 0x2e2220u: goto label_2e2220;
        case 0x2e2224u: goto label_2e2224;
        case 0x2e2228u: goto label_2e2228;
        case 0x2e222cu: goto label_2e222c;
        case 0x2e2230u: goto label_2e2230;
        case 0x2e2234u: goto label_2e2234;
        case 0x2e2238u: goto label_2e2238;
        case 0x2e223cu: goto label_2e223c;
        case 0x2e2240u: goto label_2e2240;
        case 0x2e2244u: goto label_2e2244;
        case 0x2e2248u: goto label_2e2248;
        case 0x2e224cu: goto label_2e224c;
        case 0x2e2250u: goto label_2e2250;
        case 0x2e2254u: goto label_2e2254;
        case 0x2e2258u: goto label_2e2258;
        case 0x2e225cu: goto label_2e225c;
        case 0x2e2260u: goto label_2e2260;
        case 0x2e2264u: goto label_2e2264;
        case 0x2e2268u: goto label_2e2268;
        case 0x2e226cu: goto label_2e226c;
        case 0x2e2270u: goto label_2e2270;
        case 0x2e2274u: goto label_2e2274;
        case 0x2e2278u: goto label_2e2278;
        case 0x2e227cu: goto label_2e227c;
        case 0x2e2280u: goto label_2e2280;
        case 0x2e2284u: goto label_2e2284;
        case 0x2e2288u: goto label_2e2288;
        case 0x2e228cu: goto label_2e228c;
        case 0x2e2290u: goto label_2e2290;
        case 0x2e2294u: goto label_2e2294;
        case 0x2e2298u: goto label_2e2298;
        case 0x2e229cu: goto label_2e229c;
        case 0x2e22a0u: goto label_2e22a0;
        case 0x2e22a4u: goto label_2e22a4;
        case 0x2e22a8u: goto label_2e22a8;
        case 0x2e22acu: goto label_2e22ac;
        case 0x2e22b0u: goto label_2e22b0;
        case 0x2e22b4u: goto label_2e22b4;
        case 0x2e22b8u: goto label_2e22b8;
        case 0x2e22bcu: goto label_2e22bc;
        case 0x2e22c0u: goto label_2e22c0;
        case 0x2e22c4u: goto label_2e22c4;
        case 0x2e22c8u: goto label_2e22c8;
        case 0x2e22ccu: goto label_2e22cc;
        case 0x2e22d0u: goto label_2e22d0;
        case 0x2e22d4u: goto label_2e22d4;
        case 0x2e22d8u: goto label_2e22d8;
        case 0x2e22dcu: goto label_2e22dc;
        case 0x2e22e0u: goto label_2e22e0;
        case 0x2e22e4u: goto label_2e22e4;
        case 0x2e22e8u: goto label_2e22e8;
        case 0x2e22ecu: goto label_2e22ec;
        case 0x2e22f0u: goto label_2e22f0;
        case 0x2e22f4u: goto label_2e22f4;
        case 0x2e22f8u: goto label_2e22f8;
        case 0x2e22fcu: goto label_2e22fc;
        case 0x2e2300u: goto label_2e2300;
        case 0x2e2304u: goto label_2e2304;
        case 0x2e2308u: goto label_2e2308;
        case 0x2e230cu: goto label_2e230c;
        case 0x2e2310u: goto label_2e2310;
        case 0x2e2314u: goto label_2e2314;
        case 0x2e2318u: goto label_2e2318;
        case 0x2e231cu: goto label_2e231c;
        case 0x2e2320u: goto label_2e2320;
        case 0x2e2324u: goto label_2e2324;
        case 0x2e2328u: goto label_2e2328;
        case 0x2e232cu: goto label_2e232c;
        case 0x2e2330u: goto label_2e2330;
        case 0x2e2334u: goto label_2e2334;
        case 0x2e2338u: goto label_2e2338;
        case 0x2e233cu: goto label_2e233c;
        case 0x2e2340u: goto label_2e2340;
        case 0x2e2344u: goto label_2e2344;
        case 0x2e2348u: goto label_2e2348;
        case 0x2e234cu: goto label_2e234c;
        case 0x2e2350u: goto label_2e2350;
        case 0x2e2354u: goto label_2e2354;
        case 0x2e2358u: goto label_2e2358;
        default: break;
    }

    ctx->pc = 0x2e2190u;

label_2e2190:
    // 0x2e2190: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e2190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e2194:
    // 0x2e2194: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2e2194u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2e2198:
    // 0x2e2198: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e2198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e219c:
    // 0x2e219c: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x2e219cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2e21a0:
    // 0x2e21a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e21a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e21a4:
    // 0x2e21a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2e21a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e21a8:
    // 0x2e21a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e21a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e21ac:
    // 0x2e21ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e21acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e21b0:
    // 0x2e21b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e21b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e21b4:
    // 0x2e21b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2e21b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e21b8:
    // 0x2e21b8: 0x94c22cc8  lhu         $v0, 0x2CC8($a2)
    ctx->pc = 0x2e21b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2e21bc:
    // 0x2e21bc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e21bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e21c0:
    // 0x2e21c0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e21c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e21c4:
    // 0x2e21c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e21c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2e21c8:
    // 0x2e21c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e21c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e21cc:
    // 0x2e21cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e21ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e21d0:
    // 0x2e21d0: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2e21d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e21d4:
    // 0x2e21d4: 0xa4c22cc8  sh          $v0, 0x2CC8($a2)
    ctx->pc = 0x2e21d4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
label_2e21d8:
    // 0x2e21d8: 0xc0c5c68  jal         func_3171A0
label_2e21dc:
    if (ctx->pc == 0x2E21DCu) {
        ctx->pc = 0x2E21DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E21D8u;
        // 0x2e21dc: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E21E0u;
        goto label_2e21e0;
    }
    ctx->pc = 0x2E21D8u;
    SET_GPR_U32(ctx, 31, 0x2E21E0u);
    ctx->pc = 0x2E21DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E21D8u;
    // 0x2e21dc: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2E21D8u, 0x2E21E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E21E0u;
label_2e21e0:
    // 0x2e21e0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x2e21e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e21e4:
    // 0x2e21e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2e21e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2e21e8:
    // 0x2e21e8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x2e21e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2e21ec:
    // 0x2e21ec: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2e21ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e21f0:
    // 0x2e21f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2e21f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e21f4:
    // 0x2e21f4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2e21f4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e21f8:
    // 0x2e21f8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x2e21f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e21fc:
    // 0x2e21fc: 0xc0b6668  jal         func_2D99A0
label_2e2200:
    if (ctx->pc == 0x2E2200u) {
        ctx->pc = 0x2E2200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E21FCu;
        // 0x2e2200: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2204u;
        goto label_2e2204;
    }
    ctx->pc = 0x2E21FCu;
    SET_GPR_U32(ctx, 31, 0x2E2204u);
    ctx->pc = 0x2E2200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E21FCu;
    // 0x2e2200: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x2E21FCu, 0x2E2204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E2204u;
label_2e2204:
    // 0x2e2204: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2208:
    // 0x2e2208: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e220c:
    if (ctx->pc == 0x2E220Cu) {
        ctx->pc = 0x2E220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2208u;
        // 0x2e220c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2210u;
        goto label_2e2210;
    }
    ctx->pc = 0x2E2208u;
    {
        const bool branch_taken_0x2e2208 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2208u;
        // 0x2e220c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2208) {
            ctx->pc = 0x2E223Cu;
            goto label_2e223c;
        }
    }
    ctx->pc = 0x2E2210u;
label_2e2210:
    // 0x2e2210: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e2210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e2214:
    // 0x2e2214: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e2214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e2218:
    // 0x2e2218: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e2218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e221c:
    // 0x2e221c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e221cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2220:
    // 0x2e2220: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e2220u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e2224:
    // 0x2e2224: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e2224u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e2228:
    // 0x2e2228: 0xa0f809  jalr        $a1
label_2e222c:
    if (ctx->pc == 0x2E222Cu) {
        ctx->pc = 0x2E222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2228u;
        // 0x2e222c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2230u;
        goto label_2e2230;
    }
    ctx->pc = 0x2E2228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2230u);
        ctx->pc = 0x2E222Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2228u;
        // 0x2e222c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2228u, 0x2E2230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2230u;
label_2e2230:
    // 0x2e2230: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e2230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e2234:
    // 0x2e2234: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e2234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2238:
    // 0x2e2238: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e2238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e223c:
    // 0x2e223c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e223cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e2240:
    // 0x2e2240: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e2240u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e2244:
    // 0x2e2244: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e2248:
    if (ctx->pc == 0x2E2248u) {
        ctx->pc = 0x2E2248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2244u;
        // 0x2e2248: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E224Cu;
        goto label_2e224c;
    }
    ctx->pc = 0x2E2244u;
    {
        const bool branch_taken_0x2e2244 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2244u;
        // 0x2e2248: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2244) {
            ctx->pc = 0x2E22B4u;
            goto label_2e22b4;
        }
    }
    ctx->pc = 0x2E224Cu;
label_2e224c:
    // 0x2e224c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e224cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e2250:
    // 0x2e2250: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e2250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e2254:
    // 0x2e2254: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e2254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e2258:
    // 0x2e2258: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e2258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e225c:
    // 0x2e225c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e225cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e2260:
    // 0x2e2260: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e2260u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e2264:
    // 0x2e2264: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e2264u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e2268:
    // 0x2e2268: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e2268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e226c:
    // 0x2e226c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e226cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e2270:
    // 0x2e2270: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e2270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e2274:
    // 0x2e2274: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e2274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e2278:
    // 0x2e2278: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e227c:
    if (ctx->pc == 0x2E227Cu) {
        ctx->pc = 0x2E227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2278u;
        // 0x2e227c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2280u;
        goto label_2e2280;
    }
    ctx->pc = 0x2E2278u;
    {
        const bool branch_taken_0x2e2278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e2278) {
            ctx->pc = 0x2E227Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E2278u;
            // 0x2e227c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E2294u;
            goto label_2e2294;
        }
    }
    ctx->pc = 0x2E2280u;
label_2e2280:
    // 0x2e2280: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e2280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e2284:
    // 0x2e2284: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e2284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e2288:
    // 0x2e2288: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e2288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e228c:
    // 0x2e228c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e2290:
    if (ctx->pc == 0x2E2290u) {
        ctx->pc = 0x2E2290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E228Cu;
        // 0x2e2290: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2294u;
        goto label_2e2294;
    }
    ctx->pc = 0x2E228Cu;
    {
        const bool branch_taken_0x2e228c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E2290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E228Cu;
        // 0x2e2290: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e228c) {
            ctx->pc = 0x2E22A8u;
            goto label_2e22a8;
        }
    }
    ctx->pc = 0x2E2294u;
label_2e2294:
    // 0x2e2294: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e2294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e2298:
    // 0x2e2298: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e2298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e229c:
    // 0x2e229c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e229cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e22a0:
    // 0x2e22a0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e22a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e22a4:
    // 0x2e22a4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e22a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e22a8:
    // 0x2e22a8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e22a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e22ac:
    // 0x2e22ac: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e22b0:
    if (ctx->pc == 0x2E22B0u) {
        ctx->pc = 0x2E22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22ACu;
        // 0x2e22b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E22B4u;
        goto label_2e22b4;
    }
    ctx->pc = 0x2E22ACu;
    {
        const bool branch_taken_0x2e22ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E22B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22ACu;
        // 0x2e22b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e22ac) {
            ctx->pc = 0x2E22E8u;
            goto label_2e22e8;
        }
    }
    ctx->pc = 0x2E22B4u;
label_2e22b4:
    // 0x2e22b4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e22b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e22b8:
    // 0x2e22b8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e22b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e22bc:
    // 0x2e22bc: 0x40f809  jalr        $v0
label_2e22c0:
    if (ctx->pc == 0x2E22C0u) {
        ctx->pc = 0x2E22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22BCu;
        // 0x2e22c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E22C4u;
        goto label_2e22c4;
    }
    ctx->pc = 0x2E22BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E22C4u);
        ctx->pc = 0x2E22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22BCu;
        // 0x2e22c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E22BCu, 0x2E22C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E22C4u;
label_2e22c4:
    // 0x2e22c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e22c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e22c8:
    // 0x2e22c8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e22c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e22cc:
    // 0x2e22cc: 0xc0ca318  jal         func_328C60
label_2e22d0:
    if (ctx->pc == 0x2E22D0u) {
        ctx->pc = 0x2E22D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E22CCu;
        // 0x2e22d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E22D4u;
        goto label_2e22d4;
    }
    ctx->pc = 0x2E22CCu;
    SET_GPR_U32(ctx, 31, 0x2E22D4u);
    ctx->pc = 0x2E22D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E22CCu;
    // 0x2e22d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E22CCu, 0x2E22D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E22D4u;
label_2e22d4:
    // 0x2e22d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e22d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e22d8:
    // 0x2e22d8: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2e22d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2e22dc:
    // 0x2e22dc: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e22dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e22e0:
    // 0x2e22e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2e22e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e22e4:
    // 0x2e22e4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e22e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e22e8:
    // 0x2e22e8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e22e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e22ec:
    // 0x2e22ec: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e22ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e22f0:
    // 0x2e22f0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e22f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e22f4:
    // 0x2e22f4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e22f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e22f8:
    // 0x2e22f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e22f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e22fc:
    // 0x2e22fc: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2e22fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2e2300:
    // 0x2e2300: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e2300u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e2304:
    // 0x2e2304: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e2304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e2308:
    // 0x2e2308: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e2308u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e230c:
    // 0x2e230c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e230cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e2310:
    // 0x2e2310: 0x60f809  jalr        $v1
label_2e2314:
    if (ctx->pc == 0x2E2314u) {
        ctx->pc = 0x2E2314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2310u;
        // 0x2e2314: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2318u;
        goto label_2e2318;
    }
    ctx->pc = 0x2E2310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E2318u);
        ctx->pc = 0x2E2314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2310u;
        // 0x2e2314: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2310u, 0x2E2318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2318u;
label_2e2318:
    // 0x2e2318: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e2318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e231c:
    // 0x2e231c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e231cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e2320:
    // 0x2e2320: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e2320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e2324:
    // 0x2e2324: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e2324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e2328:
    // 0x2e2328: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e232c:
    if (ctx->pc == 0x2E232Cu) {
        ctx->pc = 0x2E232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2328u;
        // 0x2e232c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E2330u;
        goto label_2e2330;
    }
    ctx->pc = 0x2E2328u;
    {
        const bool branch_taken_0x2e2328 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2328u;
        // 0x2e232c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e2328) {
            ctx->pc = 0x2E2344u;
            goto label_2e2344;
        }
    }
    ctx->pc = 0x2E2330u;
label_2e2330:
    // 0x2e2330: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e2330u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e2334:
    // 0x2e2334: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e2334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e2338:
    // 0x2e2338: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e2338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e233c:
    // 0x2e233c: 0xa0f809  jalr        $a1
label_2e2340:
    if (ctx->pc == 0x2E2340u) {
        ctx->pc = 0x2E2344u;
        goto label_2e2344;
    }
    ctx->pc = 0x2E233Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E2344u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E233Cu, 0x2E2344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E2344u;
label_2e2344:
    // 0x2e2344: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e2344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e2348:
    // 0x2e2348: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e2348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e234c:
    // 0x2e234c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e234cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e2350:
    // 0x2e2350: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e2350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e2354:
    // 0x2e2354: 0x3e00008  jr          $ra
label_2e2358:
    if (ctx->pc == 0x2E2358u) {
        ctx->pc = 0x2E2358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2354u;
        // 0x2e2358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E235Cu;
        goto label_fallthrough_0x2e2354;
    }
    ctx->pc = 0x2E2354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E2358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E2354u;
        // 0x2e2358: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E2354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e2354:
    ctx->pc = 0x2E235Cu;
}
