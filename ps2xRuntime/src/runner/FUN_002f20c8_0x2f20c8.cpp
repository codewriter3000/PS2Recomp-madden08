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

// Function: FUN_002f20c8
// Address: 0x2f20c8 - 0x2f22dc
void FUN_002f20c8_0x2f20c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f20c8_0x2f20c8");
#endif

    switch (ctx->pc) {
        case 0x2f20c8u: goto label_2f20c8;
        case 0x2f20ccu: goto label_2f20cc;
        case 0x2f20d0u: goto label_2f20d0;
        case 0x2f20d4u: goto label_2f20d4;
        case 0x2f20d8u: goto label_2f20d8;
        case 0x2f20dcu: goto label_2f20dc;
        case 0x2f20e0u: goto label_2f20e0;
        case 0x2f20e4u: goto label_2f20e4;
        case 0x2f20e8u: goto label_2f20e8;
        case 0x2f20ecu: goto label_2f20ec;
        case 0x2f20f0u: goto label_2f20f0;
        case 0x2f20f4u: goto label_2f20f4;
        case 0x2f20f8u: goto label_2f20f8;
        case 0x2f20fcu: goto label_2f20fc;
        case 0x2f2100u: goto label_2f2100;
        case 0x2f2104u: goto label_2f2104;
        case 0x2f2108u: goto label_2f2108;
        case 0x2f210cu: goto label_2f210c;
        case 0x2f2110u: goto label_2f2110;
        case 0x2f2114u: goto label_2f2114;
        case 0x2f2118u: goto label_2f2118;
        case 0x2f211cu: goto label_2f211c;
        case 0x2f2120u: goto label_2f2120;
        case 0x2f2124u: goto label_2f2124;
        case 0x2f2128u: goto label_2f2128;
        case 0x2f212cu: goto label_2f212c;
        case 0x2f2130u: goto label_2f2130;
        case 0x2f2134u: goto label_2f2134;
        case 0x2f2138u: goto label_2f2138;
        case 0x2f213cu: goto label_2f213c;
        case 0x2f2140u: goto label_2f2140;
        case 0x2f2144u: goto label_2f2144;
        case 0x2f2148u: goto label_2f2148;
        case 0x2f214cu: goto label_2f214c;
        case 0x2f2150u: goto label_2f2150;
        case 0x2f2154u: goto label_2f2154;
        case 0x2f2158u: goto label_2f2158;
        case 0x2f215cu: goto label_2f215c;
        case 0x2f2160u: goto label_2f2160;
        case 0x2f2164u: goto label_2f2164;
        case 0x2f2168u: goto label_2f2168;
        case 0x2f216cu: goto label_2f216c;
        case 0x2f2170u: goto label_2f2170;
        case 0x2f2174u: goto label_2f2174;
        case 0x2f2178u: goto label_2f2178;
        case 0x2f217cu: goto label_2f217c;
        case 0x2f2180u: goto label_2f2180;
        case 0x2f2184u: goto label_2f2184;
        case 0x2f2188u: goto label_2f2188;
        case 0x2f218cu: goto label_2f218c;
        case 0x2f2190u: goto label_2f2190;
        case 0x2f2194u: goto label_2f2194;
        case 0x2f2198u: goto label_2f2198;
        case 0x2f219cu: goto label_2f219c;
        case 0x2f21a0u: goto label_2f21a0;
        case 0x2f21a4u: goto label_2f21a4;
        case 0x2f21a8u: goto label_2f21a8;
        case 0x2f21acu: goto label_2f21ac;
        case 0x2f21b0u: goto label_2f21b0;
        case 0x2f21b4u: goto label_2f21b4;
        case 0x2f21b8u: goto label_2f21b8;
        case 0x2f21bcu: goto label_2f21bc;
        case 0x2f21c0u: goto label_2f21c0;
        case 0x2f21c4u: goto label_2f21c4;
        case 0x2f21c8u: goto label_2f21c8;
        case 0x2f21ccu: goto label_2f21cc;
        case 0x2f21d0u: goto label_2f21d0;
        case 0x2f21d4u: goto label_2f21d4;
        case 0x2f21d8u: goto label_2f21d8;
        case 0x2f21dcu: goto label_2f21dc;
        case 0x2f21e0u: goto label_2f21e0;
        case 0x2f21e4u: goto label_2f21e4;
        case 0x2f21e8u: goto label_2f21e8;
        case 0x2f21ecu: goto label_2f21ec;
        case 0x2f21f0u: goto label_2f21f0;
        case 0x2f21f4u: goto label_2f21f4;
        case 0x2f21f8u: goto label_2f21f8;
        case 0x2f21fcu: goto label_2f21fc;
        case 0x2f2200u: goto label_2f2200;
        case 0x2f2204u: goto label_2f2204;
        case 0x2f2208u: goto label_2f2208;
        case 0x2f220cu: goto label_2f220c;
        case 0x2f2210u: goto label_2f2210;
        case 0x2f2214u: goto label_2f2214;
        case 0x2f2218u: goto label_2f2218;
        case 0x2f221cu: goto label_2f221c;
        case 0x2f2220u: goto label_2f2220;
        case 0x2f2224u: goto label_2f2224;
        case 0x2f2228u: goto label_2f2228;
        case 0x2f222cu: goto label_2f222c;
        case 0x2f2230u: goto label_2f2230;
        case 0x2f2234u: goto label_2f2234;
        case 0x2f2238u: goto label_2f2238;
        case 0x2f223cu: goto label_2f223c;
        case 0x2f2240u: goto label_2f2240;
        case 0x2f2244u: goto label_2f2244;
        case 0x2f2248u: goto label_2f2248;
        case 0x2f224cu: goto label_2f224c;
        case 0x2f2250u: goto label_2f2250;
        case 0x2f2254u: goto label_2f2254;
        case 0x2f2258u: goto label_2f2258;
        case 0x2f225cu: goto label_2f225c;
        case 0x2f2260u: goto label_2f2260;
        case 0x2f2264u: goto label_2f2264;
        case 0x2f2268u: goto label_2f2268;
        case 0x2f226cu: goto label_2f226c;
        case 0x2f2270u: goto label_2f2270;
        case 0x2f2274u: goto label_2f2274;
        case 0x2f2278u: goto label_2f2278;
        case 0x2f227cu: goto label_2f227c;
        case 0x2f2280u: goto label_2f2280;
        case 0x2f2284u: goto label_2f2284;
        case 0x2f2288u: goto label_2f2288;
        case 0x2f228cu: goto label_2f228c;
        case 0x2f2290u: goto label_2f2290;
        case 0x2f2294u: goto label_2f2294;
        case 0x2f2298u: goto label_2f2298;
        case 0x2f229cu: goto label_2f229c;
        case 0x2f22a0u: goto label_2f22a0;
        case 0x2f22a4u: goto label_2f22a4;
        case 0x2f22a8u: goto label_2f22a8;
        case 0x2f22acu: goto label_2f22ac;
        case 0x2f22b0u: goto label_2f22b0;
        case 0x2f22b4u: goto label_2f22b4;
        case 0x2f22b8u: goto label_2f22b8;
        case 0x2f22bcu: goto label_2f22bc;
        case 0x2f22c0u: goto label_2f22c0;
        case 0x2f22c4u: goto label_2f22c4;
        case 0x2f22c8u: goto label_2f22c8;
        case 0x2f22ccu: goto label_2f22cc;
        case 0x2f22d0u: goto label_2f22d0;
        case 0x2f22d4u: goto label_2f22d4;
        case 0x2f22d8u: goto label_2f22d8;
        default: break;
    }

    ctx->pc = 0x2f20c8u;

label_2f20c8:
    // 0x2f20c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2f20c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2f20cc:
    // 0x2f20cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2f20ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2f20d0:
    // 0x2f20d0: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x2f20d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_2f20d4:
    // 0x2f20d4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2f20d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2f20d8:
    // 0x2f20d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f20d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f20dc:
    // 0x2f20dc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f20dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2f20e0:
    // 0x2f20e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f20e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f20e4:
    // 0x2f20e4: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2f20e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2f20e8:
    // 0x2f20e8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2f20ec:
    if (ctx->pc == 0x2F20ECu) {
        ctx->pc = 0x2F20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20E8u;
        // 0x2f20ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F20F0u;
        goto label_2f20f0;
    }
    ctx->pc = 0x2F20E8u;
    {
        const bool branch_taken_0x2f20e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F20ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20E8u;
        // 0x2f20ec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f20e8) {
            ctx->pc = 0x2F20F8u;
            goto label_2f20f8;
        }
    }
    ctx->pc = 0x2F20F0u;
label_2f20f0:
    // 0x2f20f0: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2f20f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2f20f4:
    // 0x2f20f4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2f20f4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f20f8:
    // 0x2f20f8: 0x10c00071  beqz        $a2, . + 4 + (0x71 << 2)
label_2f20fc:
    if (ctx->pc == 0x2F20FCu) {
        ctx->pc = 0x2F20FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20F8u;
        // 0x2f20fc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2100u;
        goto label_2f2100;
    }
    ctx->pc = 0x2F20F8u;
    {
        const bool branch_taken_0x2f20f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F20FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F20F8u;
        // 0x2f20fc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f20f8) {
            ctx->pc = 0x2F22C0u;
            goto label_2f22c0;
        }
    }
    ctx->pc = 0x2F2100u;
label_2f2100:
    // 0x2f2100: 0x94432cc8  lhu         $v1, 0x2CC8($v0)
    ctx->pc = 0x2f2100u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 11464)));
label_2f2104:
    // 0x2f2104: 0x24442cc8  addiu       $a0, $v0, 0x2CC8
    ctx->pc = 0x2f2104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 11464));
label_2f2108:
    // 0x2f2108: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2f2108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_2f210c:
    // 0x2f210c: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x2f210cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
label_2f2110:
    // 0x2f2110: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2f2110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2f2114:
    // 0x2f2114: 0x18a00011  blez        $a1, . + 4 + (0x11 << 2)
label_2f2118:
    if (ctx->pc == 0x2F2118u) {
        ctx->pc = 0x2F2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2114u;
        // 0x2f2118: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F211Cu;
        goto label_2f211c;
    }
    ctx->pc = 0x2F2114u;
    {
        const bool branch_taken_0x2f2114 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2F2118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2114u;
        // 0x2f2118: 0xa4432cc8  sh          $v1, 0x2CC8($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2114) {
            ctx->pc = 0x2F215Cu;
            goto label_2f215c;
        }
    }
    ctx->pc = 0x2F211Cu;
label_2f211c:
    // 0x2f211c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f211cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2f2120:
    // 0x2f2120: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2f2120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2f2124:
    // 0x2f2124: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2f2124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2f2128:
    // 0x2f2128: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2f2128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2f212c:
    // 0x2f212c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2f212cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2f2130:
    // 0x2f2130: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2f2130u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2f2134:
    // 0x2f2134: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f2134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2f2138:
    // 0x2f2138: 0xc0c5c68  jal         func_3171A0
label_2f213c:
    if (ctx->pc == 0x2F213Cu) {
        ctx->pc = 0x2F213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2138u;
        // 0x2f213c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2140u;
        goto label_2f2140;
    }
    ctx->pc = 0x2F2138u;
    SET_GPR_U32(ctx, 31, 0x2F2140u);
    ctx->pc = 0x2F213Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2138u;
    // 0x2f213c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F2138u, 0x2F2140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2140u;
label_2f2140:
    // 0x2f2140: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x2f2140u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2144:
    // 0x2f2144: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f2144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f2148:
    // 0x2f2148: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f2148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2f214c:
    // 0x2f214c: 0xc0bc508  jal         func_2F1420
label_2f2150:
    if (ctx->pc == 0x2F2150u) {
        ctx->pc = 0x2F2150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F214Cu;
        // 0x2f2150: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2154u;
        goto label_2f2154;
    }
    ctx->pc = 0x2F214Cu;
    SET_GPR_U32(ctx, 31, 0x2F2154u);
    ctx->pc = 0x2F2150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F214Cu;
    // 0x2f2150: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1420u, 0x2F214Cu, 0x2F2154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2154u;
label_2f2154:
    // 0x2f2154: 0x10000007  b           . + 4 + (0x7 << 2)
label_2f2158:
    if (ctx->pc == 0x2F2158u) {
        ctx->pc = 0x2F2158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2154u;
        // 0x2f2158: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F215Cu;
        goto label_2f215c;
    }
    ctx->pc = 0x2F2154u;
    {
        const bool branch_taken_0x2f2154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F2158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2154u;
        // 0x2f2158: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2154) {
            ctx->pc = 0x2F2174u;
            goto label_2f2174;
        }
    }
    ctx->pc = 0x2F215Cu;
label_2f215c:
    // 0x2f215c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x2f215cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_2f2160:
    // 0x2f2160: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f2160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f2164:
    // 0x2f2164: 0x24c68718  addiu       $a2, $a2, -0x78E8
    ctx->pc = 0x2f2164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936344));
label_2f2168:
    // 0x2f2168: 0xc0bc508  jal         func_2F1420
label_2f216c:
    if (ctx->pc == 0x2F216Cu) {
        ctx->pc = 0x2F216Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2168u;
        // 0x2f216c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2170u;
        goto label_2f2170;
    }
    ctx->pc = 0x2F2168u;
    SET_GPR_U32(ctx, 31, 0x2F2170u);
    ctx->pc = 0x2F216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2168u;
    // 0x2f216c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1420u, 0x2F2168u, 0x2F2170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2170u;
label_2f2170:
    // 0x2f2170: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2f2170u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2f2174:
    // 0x2f2174: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2f2174u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2f2178:
    // 0x2f2178: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_2f217c:
    if (ctx->pc == 0x2F217Cu) {
        ctx->pc = 0x2F217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2178u;
        // 0x2f217c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2180u;
        goto label_2f2180;
    }
    ctx->pc = 0x2F2178u;
    {
        const bool branch_taken_0x2f2178 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F217Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2178u;
        // 0x2f217c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2178) {
            ctx->pc = 0x2F2200u;
            goto label_2f2200;
        }
    }
    ctx->pc = 0x2F2180u;
label_2f2180:
    // 0x2f2180: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2f2180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2f2184:
    // 0x2f2184: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2f2184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2f2188:
    // 0x2f2188: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2f2188u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2f218c:
    // 0x2f218c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2f218cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2f2190:
    // 0x2f2190: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2f2190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2f2194:
    // 0x2f2194: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2f2194u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2f2198:
    // 0x2f2198: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2f2198u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2f219c:
    // 0x2f219c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2f219cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2f21a0:
    // 0x2f21a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2f21a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2f21a4:
    // 0x2f21a4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2f21a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f21a8:
    // 0x2f21a8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2f21ac:
    if (ctx->pc == 0x2F21ACu) {
        ctx->pc = 0x2F21ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21A8u;
        // 0x2f21ac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F21B0u;
        goto label_2f21b0;
    }
    ctx->pc = 0x2F21A8u;
    {
        const bool branch_taken_0x2f21a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f21a8) {
            ctx->pc = 0x2F21ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F21A8u;
            // 0x2f21ac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F21C4u;
            goto label_2f21c4;
        }
    }
    ctx->pc = 0x2F21B0u;
label_2f21b0:
    // 0x2f21b0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2f21b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2f21b4:
    // 0x2f21b4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2f21b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2f21b8:
    // 0x2f21b8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f21b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2f21bc:
    // 0x2f21bc: 0x10000006  b           . + 4 + (0x6 << 2)
label_2f21c0:
    if (ctx->pc == 0x2F21C0u) {
        ctx->pc = 0x2F21C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21BCu;
        // 0x2f21c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F21C4u;
        goto label_2f21c4;
    }
    ctx->pc = 0x2F21BCu;
    {
        const bool branch_taken_0x2f21bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F21C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21BCu;
        // 0x2f21c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f21bc) {
            ctx->pc = 0x2F21D8u;
            goto label_2f21d8;
        }
    }
    ctx->pc = 0x2F21C4u;
label_2f21c4:
    // 0x2f21c4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2f21c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2f21c8:
    // 0x2f21c8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2f21c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2f21cc:
    // 0x2f21cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2f21ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2f21d0:
    // 0x2f21d0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2f21d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2f21d4:
    // 0x2f21d4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2f21d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2f21d8:
    // 0x2f21d8: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2f21d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2f21dc:
    // 0x2f21dc: 0xc0c9d22  jal         func_327488
label_2f21e0:
    if (ctx->pc == 0x2F21E0u) {
        ctx->pc = 0x2F21E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21DCu;
        // 0x2f21e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F21E4u;
        goto label_2f21e4;
    }
    ctx->pc = 0x2F21DCu;
    SET_GPR_U32(ctx, 31, 0x2F21E4u);
    ctx->pc = 0x2F21E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F21DCu;
    // 0x2f21e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2F21DCu, 0x2F21E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F21E4u;
label_2f21e4:
    // 0x2f21e4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_2f21e8:
    if (ctx->pc == 0x2F21E8u) {
        ctx->pc = 0x2F21E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21E4u;
        // 0x2f21e8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F21ECu;
        goto label_2f21ec;
    }
    ctx->pc = 0x2F21E4u;
    {
        const bool branch_taken_0x2f21e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F21E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21E4u;
        // 0x2f21e8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f21e4) {
            ctx->pc = 0x2F2220u;
            goto label_2f2220;
        }
    }
    ctx->pc = 0x2F21ECu;
label_2f21ec:
    // 0x2f21ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2f21ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2f21f0:
    // 0x2f21f0: 0xc0c7c90  jal         func_31F240
label_2f21f4:
    if (ctx->pc == 0x2F21F4u) {
        ctx->pc = 0x2F21F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21F0u;
        // 0x2f21f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F21F8u;
        goto label_2f21f8;
    }
    ctx->pc = 0x2F21F0u;
    SET_GPR_U32(ctx, 31, 0x2F21F8u);
    ctx->pc = 0x2F21F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F21F0u;
    // 0x2f21f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2F21F0u, 0x2F21F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F21F8u;
label_2f21f8:
    // 0x2f21f8: 0x10000009  b           . + 4 + (0x9 << 2)
label_2f21fc:
    if (ctx->pc == 0x2F21FCu) {
        ctx->pc = 0x2F21FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21F8u;
        // 0x2f21fc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2200u;
        goto label_2f2200;
    }
    ctx->pc = 0x2F21F8u;
    {
        const bool branch_taken_0x2f21f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F21FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F21F8u;
        // 0x2f21fc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f21f8) {
            ctx->pc = 0x2F2220u;
            goto label_2f2220;
        }
    }
    ctx->pc = 0x2F2200u;
label_2f2200:
    // 0x2f2200: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f2200u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f2204:
    // 0x2f2204: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2f2204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2f2208:
    // 0x2f2208: 0x40f809  jalr        $v0
label_2f220c:
    if (ctx->pc == 0x2F220Cu) {
        ctx->pc = 0x2F220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2208u;
        // 0x2f220c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2210u;
        goto label_2f2210;
    }
    ctx->pc = 0x2F2208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F2210u);
        ctx->pc = 0x2F220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2208u;
        // 0x2f220c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2208u, 0x2F2210u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2210u;
label_2f2210:
    // 0x2f2210: 0xc0c4dba  jal         func_3136E8
label_2f2214:
    if (ctx->pc == 0x2F2214u) {
        ctx->pc = 0x2F2214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2210u;
        // 0x2f2214: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2218u;
        goto label_2f2218;
    }
    ctx->pc = 0x2F2210u;
    SET_GPR_U32(ctx, 31, 0x2F2218u);
    ctx->pc = 0x2F2214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F2210u;
    // 0x2f2214: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2F2210u, 0x2F2218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F2218u;
label_2f2218:
    // 0x2f2218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f2218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f221c:
    // 0x2f221c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2f221cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f2220:
    // 0x2f2220: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f2220u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f2224:
    // 0x2f2224: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f2224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f2228:
    // 0x2f2228: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f2228u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f222c:
    // 0x2f222c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2f222cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2f2230:
    // 0x2f2230: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f2230u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f2234:
    // 0x2f2234: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f2238:
    // 0x2f2238: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f2238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f223c:
    // 0x2f223c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f2240:
    if (ctx->pc == 0x2F2240u) {
        ctx->pc = 0x2F2240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F223Cu;
        // 0x2f2240: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2244u;
        goto label_2f2244;
    }
    ctx->pc = 0x2F223Cu;
    {
        const bool branch_taken_0x2f223c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F223Cu;
        // 0x2f2240: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f223c) {
            ctx->pc = 0x2F2258u;
            goto label_2f2258;
        }
    }
    ctx->pc = 0x2F2244u;
label_2f2244:
    // 0x2f2244: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f2248:
    // 0x2f2248: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f2248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f224c:
    // 0x2f224c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f224cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f2250:
    // 0x2f2250: 0xa0f809  jalr        $a1
label_2f2254:
    if (ctx->pc == 0x2F2254u) {
        ctx->pc = 0x2F2258u;
        goto label_2f2258;
    }
    ctx->pc = 0x2F2250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F2258u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2250u, 0x2F2258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F2258u;
label_2f2258:
    // 0x2f2258: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2f2258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f225c:
    // 0x2f225c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2f225cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2f2260:
    // 0x2f2260: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2f2260u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f2264:
    // 0x2f2264: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f2264u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f2268:
    // 0x2f2268: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f226c:
    // 0x2f226c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f226cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f2270:
    // 0x2f2270: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f2274:
    if (ctx->pc == 0x2F2274u) {
        ctx->pc = 0x2F2274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2270u;
        // 0x2f2274: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F2278u;
        goto label_2f2278;
    }
    ctx->pc = 0x2F2270u;
    {
        const bool branch_taken_0x2f2270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F2274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F2270u;
        // 0x2f2274: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f2270) {
            ctx->pc = 0x2F228Cu;
            goto label_2f228c;
        }
    }
    ctx->pc = 0x2F2278u;
label_2f2278:
    // 0x2f2278: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f2278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f227c:
    // 0x2f227c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f227cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f2280:
    // 0x2f2280: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f2280u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f2284:
    // 0x2f2284: 0xa0f809  jalr        $a1
label_2f2288:
    if (ctx->pc == 0x2F2288u) {
        ctx->pc = 0x2F228Cu;
        goto label_2f228c;
    }
    ctx->pc = 0x2F2284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F228Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F2284u, 0x2F228Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F228Cu;
label_2f228c:
    // 0x2f228c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f228cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f2290:
    // 0x2f2290: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f2290u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f2294:
    // 0x2f2294: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f2294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f2298:
    // 0x2f2298: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f2298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f229c:
    // 0x2f229c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f22a0:
    if (ctx->pc == 0x2F22A0u) {
        ctx->pc = 0x2F22A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F229Cu;
        // 0x2f22a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F22A4u;
        goto label_2f22a4;
    }
    ctx->pc = 0x2F229Cu;
    {
        const bool branch_taken_0x2f229c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F22A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F229Cu;
        // 0x2f22a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f229c) {
            ctx->pc = 0x2F22B8u;
            goto label_2f22b8;
        }
    }
    ctx->pc = 0x2F22A4u;
label_2f22a4:
    // 0x2f22a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f22a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f22a8:
    // 0x2f22a8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f22a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f22ac:
    // 0x2f22ac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f22acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f22b0:
    // 0x2f22b0: 0xa0f809  jalr        $a1
label_2f22b4:
    if (ctx->pc == 0x2F22B4u) {
        ctx->pc = 0x2F22B8u;
        goto label_2f22b8;
    }
    ctx->pc = 0x2F22B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F22B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F22B0u, 0x2F22B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F22B8u;
label_2f22b8:
    // 0x2f22b8: 0x10000003  b           . + 4 + (0x3 << 2)
label_2f22bc:
    if (ctx->pc == 0x2F22BCu) {
        ctx->pc = 0x2F22BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22B8u;
        // 0x2f22bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F22C0u;
        goto label_2f22c0;
    }
    ctx->pc = 0x2F22B8u;
    {
        const bool branch_taken_0x2f22b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F22BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22B8u;
        // 0x2f22bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f22b8) {
            ctx->pc = 0x2F22C8u;
            goto label_2f22c8;
        }
    }
    ctx->pc = 0x2F22C0u;
label_2f22c0:
    // 0x2f22c0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f22c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f22c4:
    // 0x2f22c4: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f22c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2f22c8:
    // 0x2f22c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2f22c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f22cc:
    // 0x2f22cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2f22ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f22d0:
    // 0x2f22d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f22d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2f22d4:
    // 0x2f22d4: 0x3e00008  jr          $ra
label_2f22d8:
    if (ctx->pc == 0x2F22D8u) {
        ctx->pc = 0x2F22D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22D4u;
        // 0x2f22d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F22DCu;
        goto label_fallthrough_0x2f22d4;
    }
    ctx->pc = 0x2F22D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F22D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F22D4u;
        // 0x2f22d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F22D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f22d4:
    ctx->pc = 0x2F22DCu;
}
