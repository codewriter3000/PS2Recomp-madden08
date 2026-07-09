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

// Function: sub_001D2240
// Address: 0x1d2240 - 0x1d2c48
void sub_001D2240_0x1d2240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D2240_0x1d2240");
#endif

    switch (ctx->pc) {
        case 0x1d2314u: goto label_1d2314;
        case 0x1d2338u: goto label_1d2338;
        case 0x1d2368u: goto label_1d2368;
        case 0x1d237cu: goto label_1d237c;
        case 0x1d23c4u: goto label_1d23c4;
        case 0x1d2470u: goto label_1d2470;
        case 0x1d2484u: goto label_1d2484;
        case 0x1d2548u: goto label_1d2548;
        case 0x1d2588u: goto label_1d2588;
        case 0x1d25c8u: goto label_1d25c8;
        case 0x1d2608u: goto label_1d2608;
        case 0x1d2648u: goto label_1d2648;
        case 0x1d2688u: goto label_1d2688;
        case 0x1d26c8u: goto label_1d26c8;
        case 0x1d2708u: goto label_1d2708;
        case 0x1d2730u: goto label_1d2730;
        case 0x1d276cu: goto label_1d276c;
        case 0x1d278cu: goto label_1d278c;
        case 0x1d27b8u: goto label_1d27b8;
        case 0x1d27f8u: goto label_1d27f8;
        case 0x1d2850u: goto label_1d2850;
        case 0x1d2860u: goto label_1d2860;
        case 0x1d287cu: goto label_1d287c;
        case 0x1d28c0u: goto label_1d28c0;
        case 0x1d2900u: goto label_1d2900;
        case 0x1d2940u: goto label_1d2940;
        case 0x1d2980u: goto label_1d2980;
        case 0x1d29a8u: goto label_1d29a8;
        case 0x1d29d4u: goto label_1d29d4;
        case 0x1d2a00u: goto label_1d2a00;
        case 0x1d2a3cu: goto label_1d2a3c;
        case 0x1d2a80u: goto label_1d2a80;
        case 0x1d2ac0u: goto label_1d2ac0;
        case 0x1d2b00u: goto label_1d2b00;
        case 0x1d2b40u: goto label_1d2b40;
        case 0x1d2b68u: goto label_1d2b68;
        case 0x1d2b94u: goto label_1d2b94;
        case 0x1d2bc0u: goto label_1d2bc0;
        case 0x1d2bfcu: goto label_1d2bfc;
        case 0x1d2c1cu: goto label_1d2c1c;
        default: break;
    }

    ctx->pc = 0x1d2240u;

label_1d2240:
    // 0x1d2240: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1d2240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x1d2244: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x1d2244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x1d2248: 0x27a8009c  addiu       $t0, $sp, 0x9C
    ctx->pc = 0x1d2248u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x1d224c: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x1d224cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x1d2250: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1d2250u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2254: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x1d2254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x1d2258: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d2258u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d225c: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x1d225cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x1d2260: 0xafa50078  sw          $a1, 0x78($sp)
    ctx->pc = 0x1d2260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 5));
    // 0x1d2264: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1d2264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1d2268: 0x27a60094  addiu       $a2, $sp, 0x94
    ctx->pc = 0x1d2268u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x1d226c: 0x27a70098  addiu       $a3, $sp, 0x98
    ctx->pc = 0x1d226cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x1d2270: 0x27a900a0  addiu       $t1, $sp, 0xA0
    ctx->pc = 0x1d2270u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1d2274: 0x27aa00a4  addiu       $t2, $sp, 0xA4
    ctx->pc = 0x1d2274u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1d2278: 0x27ab00a8  addiu       $t3, $sp, 0xA8
    ctx->pc = 0x1d2278u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1d227c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x1d227cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x1d2280: 0x27a20088  addiu       $v0, $sp, 0x88
    ctx->pc = 0x1d2280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x1d2284: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x1d2284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x1d2288: 0x27b000bc  addiu       $s0, $sp, 0xBC
    ctx->pc = 0x1d2288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1d228c: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x1d228cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x1d2290: 0x27a3008c  addiu       $v1, $sp, 0x8C
    ctx->pc = 0x1d2290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x1d2294: 0x27b400dc  addiu       $s4, $sp, 0xDC
    ctx->pc = 0x1d2294u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1d2298: 0x27ac00ac  addiu       $t4, $sp, 0xAC
    ctx->pc = 0x1d2298u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1d229c: 0x27ad00b0  addiu       $t5, $sp, 0xB0
    ctx->pc = 0x1d229cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1d22a0: 0x27ae00b4  addiu       $t6, $sp, 0xB4
    ctx->pc = 0x1d22a0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1d22a4: 0x27af00b8  addiu       $t7, $sp, 0xB8
    ctx->pc = 0x1d22a4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1d22a8: 0x27b100c0  addiu       $s1, $sp, 0xC0
    ctx->pc = 0x1d22a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1d22ac: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1d22acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1d22b0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d22b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d22b4: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1d22b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1d22b8: 0x24a564e0  addiu       $a1, $a1, 0x64E0
    ctx->pc = 0x1d22b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25824));
    // 0x1d22bc: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1d22bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1d22c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d22c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d22c4: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1d22c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1d22c8: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1d22c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1d22cc: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x1d22ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x1d22d0: 0x27a700d4  addiu       $a3, $sp, 0xD4
    ctx->pc = 0x1d22d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1d22d4: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x1d22d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x1d22d8: 0x27a800d8  addiu       $t0, $sp, 0xD8
    ctx->pc = 0x1d22d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1d22dc: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x1d22dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x1d22e0: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1d22e0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d22e4: 0xafb00068  sw          $s0, 0x68($sp)
    ctx->pc = 0x1d22e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
    // 0x1d22e8: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x1d22e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1d22ec: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x1d22ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x1d22f0: 0x27ab0084  addiu       $t3, $sp, 0x84
    ctx->pc = 0x1d22f0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x1d22f4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1d22f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1d22f8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1d22f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1d22fc: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1d22fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1d2300: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1d2300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x1d2304: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x1d2304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x1d2308: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x1d2308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x1d230c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D230Cu;
    SET_GPR_U32(ctx, 31, 0x1D2314u);
    ctx->pc = 0x1D2310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D230Cu;
    // 0x1d2310: 0xafb10070  sw          $s1, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D230Cu, 0x1D2314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2314u;
label_1d2314:
    // 0x1d2314: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2318: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1D2318u;
    {
        const bool branch_taken_0x1d2318 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2318u;
        // 0x1d231c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2318) {
            ctx->pc = 0x1D2370u;
            goto label_1d2370;
        }
    }
    ctx->pc = 0x1D2320u;
    // 0x1d2320: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x1d2320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d2324: 0x10920005  beq         $a0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2324u;
    {
        const bool branch_taken_0x1d2324 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 18));
        ctx->pc = 0x1D2328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2324u;
        // 0x1d2328: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2324) {
            ctx->pc = 0x1D233Cu;
            goto label_1d233c;
        }
    }
    ctx->pc = 0x1D232Cu;
    // 0x1d232c: 0x24070063  addiu       $a3, $zero, 0x63
    ctx->pc = 0x1d232cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1d2330: 0xc191fe6  jal         func_647F98
    ctx->pc = 0x1D2330u;
    SET_GPR_U32(ctx, 31, 0x1D2338u);
    ctx->pc = 0x1D2334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2330u;
    // 0x1d2334: 0x27a80080  addiu       $t0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x647F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x647F98u, 0x1D2330u, 0x1D2338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2338u;
label_1d2338:
    // 0x1d2338: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x1d2338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
label_1d233c:
    // 0x1d233c: 0x9383d7e3  lbu         $v1, -0x281D($gp)
    ctx->pc = 0x1d233cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957027)));
    // 0x1d2340: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d2340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2344: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2344u;
    {
        const bool branch_taken_0x1d2344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D2348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2344u;
        // 0x1d2348: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2344) {
            ctx->pc = 0x1D2370u;
            goto label_1d2370;
        }
    }
    ctx->pc = 0x1D234Cu;
    // 0x1d234c: 0x8fa600d0  lw          $a2, 0xD0($sp)
    ctx->pc = 0x1d234cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1d2350: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1d2350u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2354: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x1d2354u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1d2358: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1d2358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d235c: 0x8fa800d8  lw          $t0, 0xD8($sp)
    ctx->pc = 0x1d235cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x1d2360: 0xc06ad34  jal         func_1AB4D0
    ctx->pc = 0x1D2360u;
    SET_GPR_U32(ctx, 31, 0x1D2368u);
    ctx->pc = 0x1D2364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2360u;
    // 0x1d2364: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AB4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AB4D0u, 0x1D2360u, 0x1D2368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2368u;
label_1d2368:
    // 0x1d2368: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d236c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d236cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d2370:
    // 0x1d2370: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2374: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1D2374u;
    SET_GPR_U32(ctx, 31, 0x1D237Cu);
    ctx->pc = 0x1D2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2374u;
    // 0x1d2378: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1D2374u, 0x1D237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D237Cu;
label_1d237c:
    // 0x1d237c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1d237cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2380: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1d2380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1d2384: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1D2384u;
    {
        const bool branch_taken_0x1d2384 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2384u;
        // 0x1d2388: 0xafa000e4  sw          $zero, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2384) {
            ctx->pc = 0x1D2488u;
            goto label_1d2488;
        }
    }
    ctx->pc = 0x1D238Cu;
    // 0x1d238c: 0x3c110088  lui         $s1, 0x88
    ctx->pc = 0x1d238cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    // 0x1d2390: 0x128100  sll         $s0, $s2, 4
    ctx->pc = 0x1d2390u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1d2394: 0x26223b18  addiu       $v0, $s1, 0x3B18
    ctx->pc = 0x1d2394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 15128));
    // 0x1d2398: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d2398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d239c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1d239cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1d23a0: 0x24a56680  addiu       $a1, $a1, 0x6680
    ctx->pc = 0x1d23a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26240));
    // 0x1d23a4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1d23a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1d23a8: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x1d23a8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1d23ac: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1d23acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d23b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d23b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d23b4: 0x27a700e0  addiu       $a3, $sp, 0xE0
    ctx->pc = 0x1d23b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1d23b8: 0x27a900e4  addiu       $t1, $sp, 0xE4
    ctx->pc = 0x1d23b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1d23bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D23BCu;
    SET_GPR_U32(ctx, 31, 0x1D23C4u);
    ctx->pc = 0x1D23C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D23BCu;
    // 0x1d23c0: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D23BCu, 0x1D23C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D23C4u;
label_1d23c4:
    // 0x1d23c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d23c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d23c8: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x1d23c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d23cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d23ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d23d0: 0x1600002e  bnez        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1D23D0u;
    {
        const bool branch_taken_0x1d23d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D23D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23D0u;
        // 0x1d23d4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d23d0) {
            ctx->pc = 0x1D248Cu;
            goto label_1d248c;
        }
    }
    ctx->pc = 0x1D23D8u;
    // 0x1d23d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d23d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d23dc: 0x16a20004  bne         $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D23DCu;
    {
        const bool branch_taken_0x1d23dc = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23DCu;
        // 0x1d23e0: 0x8fa200dc  lw          $v0, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d23dc) {
            ctx->pc = 0x1D23F0u;
            goto label_1d23f0;
        }
    }
    ctx->pc = 0x1D23E4u;
    // 0x1d23e4: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x1d23e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x1d23e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D23E8u;
    {
        const bool branch_taken_0x1d23e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D23ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D23E8u;
        // 0x1d23ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d23e8) {
            ctx->pc = 0x1D23F8u;
            goto label_1d23f8;
        }
    }
    ctx->pc = 0x1D23F0u;
label_1d23f0:
    // 0x1d23f0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1d23f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1d23f4: 0x21823  negu        $v1, $v0
    ctx->pc = 0x1d23f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_1d23f8:
    // 0x1d23f8: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x1d23f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1d23fc: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x1d23fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1d2400: 0x1c800005  bgtz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2400u;
    {
        const bool branch_taken_0x1d2400 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x1D2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2400u;
        // 0x1d2404: 0x8fa200e0  lw          $v0, 0xE0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2400) {
            ctx->pc = 0x1D2418u;
            goto label_1d2418;
        }
    }
    ctx->pc = 0x1D2408u;
    // 0x1d2408: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1d2408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1d240c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1d240cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2410: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D2410u;
    {
        const bool branch_taken_0x1d2410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2410u;
        // 0x1d2414: 0xafa000e4  sw          $zero, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2410) {
            ctx->pc = 0x1D2438u;
            goto label_1d2438;
        }
    }
    ctx->pc = 0x1D2418u;
label_1d2418:
    // 0x1d2418: 0xafa400e4  sw          $a0, 0xE4($sp)
    ctx->pc = 0x1d2418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 4));
    // 0x1d241c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d241cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1d2420: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x1d2420u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1d2424: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x1d2424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x1d2428: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D2428u;
    {
        const bool branch_taken_0x1d2428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2428) {
            ctx->pc = 0x1D242Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2428u;
            // 0x1d242c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2430u;
            goto label_1d2430;
        }
    }
    ctx->pc = 0x1D2430u;
label_1d2430:
    // 0x1d2430: 0x1812  mflo        $v1
    ctx->pc = 0x1d2430u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1d2434: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x1d2434u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1d2438:
    // 0x1d2438: 0x24a23b18  addiu       $v0, $a1, 0x3B18
    ctx->pc = 0x1d2438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 15128));
    // 0x1d243c: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x1d243cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1d2440: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1d2440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1d2444: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x1d2444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1d2448: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d2448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d244c: 0x8c8a0008  lw          $t2, 0x8($a0)
    ctx->pc = 0x1d244cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d2450: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1d2450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1d2454: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d2454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d2458: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x1d2458u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1d245c: 0x24a566c0  addiu       $a1, $a1, 0x66C0
    ctx->pc = 0x1d245cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26304));
    // 0x1d2460: 0x8fa900e4  lw          $t1, 0xE4($sp)
    ctx->pc = 0x1d2460u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x1d2464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d2464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2468: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D2468u;
    SET_GPR_U32(ctx, 31, 0x1D2470u);
    ctx->pc = 0x1D246Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2468u;
    // 0x1d246c: 0xafb30000  sw          $s3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D2468u, 0x1D2470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2470u;
label_1d2470:
    // 0x1d2470: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2474: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2474u;
    {
        const bool branch_taken_0x1d2474 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2474u;
        // 0x1d2478: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2474) {
            ctx->pc = 0x1D248Cu;
            goto label_1d248c;
        }
    }
    ctx->pc = 0x1D247Cu;
    // 0x1d247c: 0xc074762  jal         func_1D1D88
    ctx->pc = 0x1D247Cu;
    SET_GPR_U32(ctx, 31, 0x1D2484u);
    ctx->pc = 0x1D2480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D247Cu;
    // 0x1d2480: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1D88u, 0x1D247Cu, 0x1D2484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2484u;
label_1d2484:
    // 0x1d2484: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d2488:
    // 0x1d2488: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d2488u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d248c:
    // 0x1d248c: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x1d248cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1d2490: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x1d2490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1d2494: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x1d2494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1d2498: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x1d2498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1d249c: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x1d249cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1d24a0: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x1d24a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1d24a4: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x1d24a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1d24a8: 0x3e00008  jr          $ra
    ctx->pc = 0x1D24A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D24ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D24A8u;
        // 0x1d24ac: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D24A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D24B0u;
    // 0x1d24b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1d24b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1d24b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d24b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d24b8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1d24b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x1d24bc: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x1d24bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x1d24c0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1d24c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d24c4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1d24c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1d24c8: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1d24c8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d24cc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1d24ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1d24d0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1d24d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1d24d4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1d24d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1d24d8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1d24d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1d24dc: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1d24dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1d24e0: 0x10c20158  beq         $a2, $v0, . + 4 + (0x158 << 2)
    ctx->pc = 0x1D24E0u;
    {
        const bool branch_taken_0x1d24e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D24E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D24E0u;
        // 0x1d24e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d24e0) {
            ctx->pc = 0x1D2A44u;
            goto label_1d2a44;
        }
    }
    ctx->pc = 0x1D24E8u;
    // 0x1d24e8: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1d24e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d24ec: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D24ECu;
    {
        const bool branch_taken_0x1d24ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d24ec) {
            ctx->pc = 0x1D24F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D24ECu;
            // 0x1d24f0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2504u;
            goto label_1d2504;
        }
    }
    ctx->pc = 0x1D24F4u;
    // 0x1d24f4: 0x10c000e3  beqz        $a2, . + 4 + (0xE3 << 2)
    ctx->pc = 0x1D24F4u;
    {
        const bool branch_taken_0x1d24f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D24F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D24F4u;
        // 0x1d24f8: 0x3c024d41  lui         $v0, 0x4D41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19777 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d24f4) {
            ctx->pc = 0x1D2884u;
            goto label_1d2884;
        }
    }
    ctx->pc = 0x1D24FCu;
    // 0x1d24fc: 0x100001c0  b           . + 4 + (0x1C0 << 2)
    ctx->pc = 0x1D24FCu;
    {
        const bool branch_taken_0x1d24fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d24fc) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2504u;
label_1d2504:
    // 0x1d2504: 0x14c201be  bne         $a2, $v0, . + 4 + (0x1BE << 2)
    ctx->pc = 0x1D2504u;
    {
        const bool branch_taken_0x1d2504 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D2508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2504u;
        // 0x1d2508: 0x3c024d41  lui         $v0, 0x4D41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19777 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2504) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D250Cu;
    // 0x1d250c: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x1d250cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x1d2510: 0x10a200a0  beq         $a1, $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1D2510u;
    {
        const bool branch_taken_0x1d2510 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2510u;
        // 0x1d2514: 0x3c025448  lui         $v0, 0x5448 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21576 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2510) {
            ctx->pc = 0x1D2794u;
            goto label_1d2794;
        }
    }
    ctx->pc = 0x1D2518u;
    // 0x1d2518: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x1d2518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x1d251c: 0x14a201b8  bne         $a1, $v0, . + 4 + (0x1B8 << 2)
    ctx->pc = 0x1D251Cu;
    {
        const bool branch_taken_0x1d251c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D2520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D251Cu;
        // 0x1d2520: 0x3c094449  lui         $t1, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d251c) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2524u;
    // 0x1d2524: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2528: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1d2528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d252c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1d252cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2530: 0x35294754  ori         $t1, $t1, 0x4754
    ctx->pc = 0x1d2530u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18260);
    // 0x1d2534: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2538: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2538u;
    {
        const bool branch_taken_0x1d2538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D253Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2538u;
        // 0x1d253c: 0x8d060008  lw          $a2, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2538) {
            ctx->pc = 0x1D2564u;
            goto label_1d2564;
        }
    }
    ctx->pc = 0x1D2540u;
    // 0x1d2540: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1d2540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2544: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1d2544u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_1d2548:
    // 0x1d2548: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d254c: 0x11220006  beq         $t1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D254Cu;
    {
        const bool branch_taken_0x1d254c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D254Cu;
        // 0x1d2550: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d254c) {
            ctx->pc = 0x1D2568u;
            goto label_1d2568;
        }
    }
    ctx->pc = 0x1D2554u;
    // 0x1d2554: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1d2554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1d2558: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d255c: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D255Cu;
    {
        const bool branch_taken_0x1d255c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d255c) {
            ctx->pc = 0x1D2548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2548;
        }
    }
    ctx->pc = 0x1D2564u;
label_1d2564:
    // 0x1d2564: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d2564u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2568:
    // 0x1d2568: 0x3c0a4449  lui         $t2, 0x4449
    ctx->pc = 0x1d2568u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17481 << 16));
    // 0x1d256c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d256cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2570: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1d2570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2574: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2574u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2578: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2578u;
    {
        const bool branch_taken_0x1d2578 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2578u;
        // 0x1d257c: 0x354a4754  ori         $t2, $t2, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2578) {
            ctx->pc = 0x1D25A4u;
            goto label_1d25a4;
        }
    }
    ctx->pc = 0x1D2580u;
    // 0x1d2580: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x1d2580u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2584: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x1d2584u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
label_1d2588:
    // 0x1d2588: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d2588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d258c: 0x11420005  beq         $t2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D258Cu;
    {
        const bool branch_taken_0x1d258c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D258Cu;
        // 0x1d2590: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d258c) {
            ctx->pc = 0x1D25A4u;
            goto label_1d25a4;
        }
    }
    ctx->pc = 0x1D2594u;
    // 0x1d2594: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d2594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d2598: 0x0  nop
    ctx->pc = 0x1d2598u;
    // NOP
    // 0x1d259c: 0x1449fffa  bne         $v0, $t1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D259Cu;
    {
        const bool branch_taken_0x1d259c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x1d259c) {
            ctx->pc = 0x1D2588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2588;
        }
    }
    ctx->pc = 0x1D25A4u;
label_1d25a4:
    // 0x1d25a4: 0x3c0a4449  lui         $t2, 0x4449
    ctx->pc = 0x1d25a4u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17481 << 16));
    // 0x1d25a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d25a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d25ac: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1d25acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d25b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d25b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d25b4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D25B4u;
    {
        const bool branch_taken_0x1d25b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D25B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D25B4u;
        // 0x1d25b8: 0x354a4750  ori         $t2, $t2, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d25b4) {
            ctx->pc = 0x1D25E4u;
            goto label_1d25e4;
        }
    }
    ctx->pc = 0x1D25BCu;
    // 0x1d25bc: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x1d25bcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1d25c0: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x1d25c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x1d25c4: 0x0  nop
    ctx->pc = 0x1d25c4u;
    // NOP
label_1d25c8:
    // 0x1d25c8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d25c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d25cc: 0x11420006  beq         $t2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D25CCu;
    {
        const bool branch_taken_0x1d25cc = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D25D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D25CCu;
        // 0x1d25d0: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d25cc) {
            ctx->pc = 0x1D25E8u;
            goto label_1d25e8;
        }
    }
    ctx->pc = 0x1D25D4u;
    // 0x1d25d4: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1d25d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1d25d8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d25d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d25dc: 0x1449fffa  bne         $v0, $t1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D25DCu;
    {
        const bool branch_taken_0x1d25dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x1d25dc) {
            ctx->pc = 0x1D25C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d25c8;
        }
    }
    ctx->pc = 0x1D25E4u;
label_1d25e4:
    // 0x1d25e4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1d25e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d25e8:
    // 0x1d25e8: 0x3c0a4449  lui         $t2, 0x4449
    ctx->pc = 0x1d25e8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17481 << 16));
    // 0x1d25ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d25ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d25f0: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1d25f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d25f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d25f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d25f8: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D25F8u;
    {
        const bool branch_taken_0x1d25f8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D25FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D25F8u;
        // 0x1d25fc: 0x354a4750  ori         $t2, $t2, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d25f8) {
            ctx->pc = 0x1D2624u;
            goto label_1d2624;
        }
    }
    ctx->pc = 0x1D2600u;
    // 0x1d2600: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x1d2600u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2604: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x1d2604u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
label_1d2608:
    // 0x1d2608: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d2608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d260c: 0x51420006  beql        $t2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D260Cu;
    {
        const bool branch_taken_0x1d260c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d260c) {
            ctx->pc = 0x1D2610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D260Cu;
            // 0x1d2610: 0x3c09534f  lui         $t1, 0x534F (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)21327 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2628u;
            goto label_1d2628;
        }
    }
    ctx->pc = 0x1D2614u;
    // 0x1d2614: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1d2614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1d2618: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d2618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d261c: 0x1449fffa  bne         $v0, $t1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D261Cu;
    {
        const bool branch_taken_0x1d261c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x1d261c) {
            ctx->pc = 0x1D2608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2608;
        }
    }
    ctx->pc = 0x1D2624u;
label_1d2624:
    // 0x1d2624: 0x3c09534f  lui         $t1, 0x534F
    ctx->pc = 0x1d2624u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)21327 << 16));
label_1d2628:
    // 0x1d2628: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d262c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1d262cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2630: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2634: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D2634u;
    {
        const bool branch_taken_0x1d2634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2634u;
        // 0x1d2638: 0x35295050  ori         $t1, $t1, 0x5050 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)20560);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2634) {
            ctx->pc = 0x1D2664u;
            goto label_1d2664;
        }
    }
    ctx->pc = 0x1D263Cu;
    // 0x1d263c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1d263cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2640: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1d2640u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x1d2644: 0x0  nop
    ctx->pc = 0x1d2644u;
    // NOP
label_1d2648:
    // 0x1d2648: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d264c: 0x11220006  beq         $t1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D264Cu;
    {
        const bool branch_taken_0x1d264c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D264Cu;
        // 0x1d2650: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d264c) {
            ctx->pc = 0x1D2668u;
            goto label_1d2668;
        }
    }
    ctx->pc = 0x1D2654u;
    // 0x1d2654: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1d2654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1d2658: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d265c: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D265Cu;
    {
        const bool branch_taken_0x1d265c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d265c) {
            ctx->pc = 0x1D2648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2648;
        }
    }
    ctx->pc = 0x1D2664u;
label_1d2664:
    // 0x1d2664: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d2664u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2668:
    // 0x1d2668: 0x3c09534f  lui         $t1, 0x534F
    ctx->pc = 0x1d2668u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)21327 << 16));
    // 0x1d266c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d266cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2670: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1d2670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2674: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2678: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2678u;
    {
        const bool branch_taken_0x1d2678 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2678u;
        // 0x1d267c: 0x35295050  ori         $t1, $t1, 0x5050 (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)20560);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2678) {
            ctx->pc = 0x1D26A4u;
            goto label_1d26a4;
        }
    }
    ctx->pc = 0x1D2680u;
    // 0x1d2680: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1d2680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2684: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1d2684u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_1d2688:
    // 0x1d2688: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d268c: 0x11220006  beq         $t1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D268Cu;
    {
        const bool branch_taken_0x1d268c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D268Cu;
        // 0x1d2690: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d268c) {
            ctx->pc = 0x1D26A8u;
            goto label_1d26a8;
        }
    }
    ctx->pc = 0x1D2694u;
    // 0x1d2694: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1d2694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1d2698: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d269c: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D269Cu;
    {
        const bool branch_taken_0x1d269c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d269c) {
            ctx->pc = 0x1D2688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2688;
        }
    }
    ctx->pc = 0x1D26A4u;
label_1d26a4:
    // 0x1d26a4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d26a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d26a8:
    // 0x1d26a8: 0x3c057065  lui         $a1, 0x7065
    ctx->pc = 0x1d26a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28773 << 16));
    // 0x1d26ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d26acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d26b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d26b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d26b4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D26B4u;
    {
        const bool branch_taken_0x1d26b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D26B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D26B4u;
        // 0x1d26b8: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d26b4) {
            ctx->pc = 0x1D26E4u;
            goto label_1d26e4;
        }
    }
    ctx->pc = 0x1D26BCu;
    // 0x1d26bc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d26bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d26c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d26c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d26c4: 0x0  nop
    ctx->pc = 0x1d26c4u;
    // NOP
label_1d26c8:
    // 0x1d26c8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d26c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d26cc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D26CCu;
    {
        const bool branch_taken_0x1d26cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D26CCu;
        // 0x1d26d0: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d26cc) {
            ctx->pc = 0x1D26E8u;
            goto label_1d26e8;
        }
    }
    ctx->pc = 0x1D26D4u;
    // 0x1d26d4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1d26d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1d26d8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d26d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d26dc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D26DCu;
    {
        const bool branch_taken_0x1d26dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d26dc) {
            ctx->pc = 0x1D26C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d26c8;
        }
    }
    ctx->pc = 0x1D26E4u;
label_1d26e4:
    // 0x1d26e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d26e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d26e8:
    // 0x1d26e8: 0x3c057065  lui         $a1, 0x7065
    ctx->pc = 0x1d26e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28773 << 16));
    // 0x1d26ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d26ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d26f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d26f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d26f4: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D26F4u;
    {
        const bool branch_taken_0x1d26f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D26F4u;
        // 0x1d26f8: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d26f4) {
            ctx->pc = 0x1D2724u;
            goto label_1d2724;
        }
    }
    ctx->pc = 0x1D26FCu;
    // 0x1d26fc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d26fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2700: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d2700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d2704: 0x0  nop
    ctx->pc = 0x1d2704u;
    // NOP
label_1d2708:
    // 0x1d2708: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1d2708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d270c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D270Cu;
    {
        const bool branch_taken_0x1d270c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D270Cu;
        // 0x1d2710: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d270c) {
            ctx->pc = 0x1D2728u;
            goto label_1d2728;
        }
    }
    ctx->pc = 0x1D2714u;
    // 0x1d2714: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1d2714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1d2718: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1d2718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d271c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D271Cu;
    {
        const bool branch_taken_0x1d271c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d271c) {
            ctx->pc = 0x1D2708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2708;
        }
    }
    ctx->pc = 0x1D2724u;
label_1d2724:
    // 0x1d2724: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d2724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2728:
    // 0x1d2728: 0xc19134c  jal         func_644D30
    ctx->pc = 0x1D2728u;
    SET_GPR_U32(ctx, 31, 0x1D2730u);
    ctx->pc = 0x1D272Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2728u;
    // 0x1d272c: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D30u, 0x1D2728u, 0x1D2730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2730u;
label_1d2730:
    // 0x1d2730: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1d2730u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d2734: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d2734u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2738: 0x2cc20015  sltiu       $v0, $a2, 0x15
    ctx->pc = 0x1d2738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x1d273c: 0x10400130  beqz        $v0, . + 4 + (0x130 << 2)
    ctx->pc = 0x1D273Cu;
    {
        const bool branch_taken_0x1d273c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d273c) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2744u;
    // 0x1d2744: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1d2744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d2748: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1d2748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d274c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D274Cu;
    {
        const bool branch_taken_0x1d274c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D274Cu;
        // 0x1d2750: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d274c) {
            ctx->pc = 0x1D2774u;
            goto label_1d2774;
        }
    }
    ctx->pc = 0x1D2754u;
    // 0x1d2754: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1d2754u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d2758: 0x14400129  bnez        $v0, . + 4 + (0x129 << 2)
    ctx->pc = 0x1D2758u;
    {
        const bool branch_taken_0x1d2758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2758u;
        // 0x1d275c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2758) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2760u;
    // 0x1d2760: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1d2760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d2764: 0xc074890  jal         func_1D2240
    ctx->pc = 0x1D2764u;
    SET_GPR_U32(ctx, 31, 0x1D276Cu);
    ctx->pc = 0x1D2768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2764u;
    // 0x1d2768: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2240u;
    goto label_1d2240;
    ctx->pc = 0x1D276Cu;
label_1d276c:
    // 0x1d276c: 0x10000124  b           . + 4 + (0x124 << 2)
    ctx->pc = 0x1D276Cu;
    {
        const bool branch_taken_0x1d276c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D276Cu;
        // 0x1d2770: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d276c) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2774u;
label_1d2774:
    // 0x1d2774: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1d2774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1d2778: 0x10400121  beqz        $v0, . + 4 + (0x121 << 2)
    ctx->pc = 0x1D2778u;
    {
        const bool branch_taken_0x1d2778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D277Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2778u;
        // 0x1d277c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2778) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2780u;
    // 0x1d2780: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1d2780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d2784: 0xc074890  jal         func_1D2240
    ctx->pc = 0x1D2784u;
    SET_GPR_U32(ctx, 31, 0x1D278Cu);
    ctx->pc = 0x1D2788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2784u;
    // 0x1d2788: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2240u;
    goto label_1d2240;
    ctx->pc = 0x1D278Cu;
label_1d278c:
    // 0x1d278c: 0x1000011c  b           . + 4 + (0x11C << 2)
    ctx->pc = 0x1D278Cu;
    {
        const bool branch_taken_0x1d278c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D278Cu;
        // 0x1d2790: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d278c) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2794u;
label_1d2794:
    // 0x1d2794: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1d2794u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x1d2798: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d279c: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1d279cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d27a0: 0x34a54754  ori         $a1, $a1, 0x4754
    ctx->pc = 0x1d27a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
    // 0x1d27a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d27a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d27a8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D27A8u;
    {
        const bool branch_taken_0x1d27a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D27ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D27A8u;
        // 0x1d27ac: 0x8d060008  lw          $a2, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d27a8) {
            ctx->pc = 0x1D27D4u;
            goto label_1d27d4;
        }
    }
    ctx->pc = 0x1D27B0u;
    // 0x1d27b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d27b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d27b4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d27b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1d27b8:
    // 0x1d27b8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d27b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d27bc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D27BCu;
    {
        const bool branch_taken_0x1d27bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D27C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D27BCu;
        // 0x1d27c0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d27bc) {
            ctx->pc = 0x1D27D8u;
            goto label_1d27d8;
        }
    }
    ctx->pc = 0x1D27C4u;
    // 0x1d27c4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1d27c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1d27c8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d27c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d27cc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D27CCu;
    {
        const bool branch_taken_0x1d27cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d27cc) {
            ctx->pc = 0x1D27B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d27b8;
        }
    }
    ctx->pc = 0x1D27D4u;
label_1d27d4:
    // 0x1d27d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d27d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d27d8:
    // 0x1d27d8: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1d27d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x1d27dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d27dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d27e0: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x1d27e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d27e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d27e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d27e8: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D27E8u;
    {
        const bool branch_taken_0x1d27e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D27ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D27E8u;
        // 0x1d27ec: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d27e8) {
            ctx->pc = 0x1D2814u;
            goto label_1d2814;
        }
    }
    ctx->pc = 0x1D27F0u;
    // 0x1d27f0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d27f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d27f4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d27f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1d27f8:
    // 0x1d27f8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1d27f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d27fc: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D27FCu;
    {
        const bool branch_taken_0x1d27fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D27FCu;
        // 0x1d2800: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d27fc) {
            ctx->pc = 0x1D2818u;
            goto label_1d2818;
        }
    }
    ctx->pc = 0x1D2804u;
    // 0x1d2804: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1d2804u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1d2808: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1d2808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d280c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D280Cu;
    {
        const bool branch_taken_0x1d280c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d280c) {
            ctx->pc = 0x1D27F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d27f8;
        }
    }
    ctx->pc = 0x1D2814u;
label_1d2814:
    // 0x1d2814: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d2814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2818:
    // 0x1d2818: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d2818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d281c: 0x108700f8  beq         $a0, $a3, . + 4 + (0xF8 << 2)
    ctx->pc = 0x1D281Cu;
    {
        const bool branch_taken_0x1d281c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        ctx->pc = 0x1D2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D281Cu;
        // 0x1d2820: 0x24e2fc1f  addiu       $v0, $a3, -0x3E1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966303));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d281c) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2824u;
    // 0x1d2824: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1d2824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1d2828: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1D2828u;
    {
        const bool branch_taken_0x1d2828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D282Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2828u;
        // 0x1d282c: 0x2482fc1f  addiu       $v0, $a0, -0x3E1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966303));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2828) {
            ctx->pc = 0x1D2868u;
            goto label_1d2868;
        }
    }
    ctx->pc = 0x1D2830u;
    // 0x1d2830: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1d2830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1d2834: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D2834u;
    {
        const bool branch_taken_0x1d2834 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2834) {
            ctx->pc = 0x1D2838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2834u;
            // 0x1d2838: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D2858u;
            goto label_1d2858;
        }
    }
    ctx->pc = 0x1D283Cu;
    // 0x1d283c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1d283cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2840: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d2840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d2844: 0x24a56700  addiu       $a1, $a1, 0x6700
    ctx->pc = 0x1d2844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26368));
    // 0x1d2848: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D2848u;
    SET_GPR_U32(ctx, 31, 0x1D2850u);
    ctx->pc = 0x1D284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2848u;
    // 0x1d284c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D2848u, 0x1D2850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2850u;
label_1d2850:
    // 0x1d2850: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x1D2850u;
    {
        const bool branch_taken_0x1d2850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2850u;
        // 0x1d2854: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2850) {
            ctx->pc = 0x1D2BFCu;
            goto label_1d2bfc;
        }
    }
    ctx->pc = 0x1D2858u;
label_1d2858:
    // 0x1d2858: 0xc074666  jal         func_1D1998
    ctx->pc = 0x1D2858u;
    SET_GPR_U32(ctx, 31, 0x1D2860u);
    ctx->pc = 0x1D285Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2858u;
    // 0x1d285c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1998u, 0x1D2858u, 0x1D2860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2860u;
label_1d2860:
    // 0x1d2860: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x1D2860u;
    {
        const bool branch_taken_0x1d2860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2860u;
        // 0x1d2864: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2860) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2868u;
label_1d2868:
    // 0x1d2868: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1d2868u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1d286c: 0x144000e4  bnez        $v0, . + 4 + (0xE4 << 2)
    ctx->pc = 0x1D286Cu;
    {
        const bool branch_taken_0x1d286c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d286c) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2874u;
    // 0x1d2874: 0xc074532  jal         func_1D14C8
    ctx->pc = 0x1D2874u;
    SET_GPR_U32(ctx, 31, 0x1D287Cu);
    ctx->pc = 0x1D2878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2874u;
    // 0x1d2878: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D14C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D14C8u, 0x1D2874u, 0x1D287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D287Cu;
label_1d287c:
    // 0x1d287c: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x1D287Cu;
    {
        const bool branch_taken_0x1d287c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D287Cu;
        // 0x1d2880: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d287c) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2884u;
label_1d2884:
    // 0x1d2884: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x1d2884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x1d2888: 0x10a20054  beq         $a1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1D2888u;
    {
        const bool branch_taken_0x1d2888 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2888u;
        // 0x1d288c: 0x3c025448  lui         $v0, 0x5448 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21576 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2888) {
            ctx->pc = 0x1D29DCu;
            goto label_1d29dc;
        }
    }
    ctx->pc = 0x1D2890u;
    // 0x1d2890: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x1d2890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x1d2894: 0x14a200da  bne         $a1, $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x1D2894u;
    {
        const bool branch_taken_0x1d2894 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D2898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2894u;
        // 0x1d2898: 0x3c054449  lui         $a1, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2894) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D289Cu;
    // 0x1d289c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d289cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d28a0: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x1d28a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d28a4: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1d28a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d28a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d28a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d28ac: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D28ACu;
    {
        const bool branch_taken_0x1d28ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D28ACu;
        // 0x1d28b0: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d28ac) {
            ctx->pc = 0x1D28DCu;
            goto label_1d28dc;
        }
    }
    ctx->pc = 0x1D28B4u;
    // 0x1d28b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d28b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d28b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d28b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d28bc: 0x0  nop
    ctx->pc = 0x1d28bcu;
    // NOP
label_1d28c0:
    // 0x1d28c0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d28c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d28c4: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D28C4u;
    {
        const bool branch_taken_0x1d28c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D28C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D28C4u;
        // 0x1d28c8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d28c4) {
            ctx->pc = 0x1D28E0u;
            goto label_1d28e0;
        }
    }
    ctx->pc = 0x1D28CCu;
    // 0x1d28cc: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1d28ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1d28d0: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d28d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d28d4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D28D4u;
    {
        const bool branch_taken_0x1d28d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d28d4) {
            ctx->pc = 0x1D28C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d28c0;
        }
    }
    ctx->pc = 0x1D28DCu;
label_1d28dc:
    // 0x1d28dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d28dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d28e0:
    // 0x1d28e0: 0x3c074449  lui         $a3, 0x4449
    ctx->pc = 0x1d28e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17481 << 16));
    // 0x1d28e4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d28e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d28e8: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1d28e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d28ec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d28ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d28f0: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D28F0u;
    {
        const bool branch_taken_0x1d28f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D28F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D28F0u;
        // 0x1d28f4: 0x34e74750  ori         $a3, $a3, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d28f0) {
            ctx->pc = 0x1D291Cu;
            goto label_1d291c;
        }
    }
    ctx->pc = 0x1D28F8u;
    // 0x1d28f8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d28f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d28fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d28fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1d2900:
    // 0x1d2900: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d2900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d2904: 0x10e20006  beq         $a3, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2904u;
    {
        const bool branch_taken_0x1d2904 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2904u;
        // 0x1d2908: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2904) {
            ctx->pc = 0x1D2920u;
            goto label_1d2920;
        }
    }
    ctx->pc = 0x1D290Cu;
    // 0x1d290c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1d290cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1d2910: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d2910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d2914: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D2914u;
    {
        const bool branch_taken_0x1d2914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d2914) {
            ctx->pc = 0x1D2900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2900;
        }
    }
    ctx->pc = 0x1D291Cu;
label_1d291c:
    // 0x1d291c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d291cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2920:
    // 0x1d2920: 0x3c05534f  lui         $a1, 0x534F
    ctx->pc = 0x1d2920u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21327 << 16));
    // 0x1d2924: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2928: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x1d2928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d292c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d292cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2930: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2930u;
    {
        const bool branch_taken_0x1d2930 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2930u;
        // 0x1d2934: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2930) {
            ctx->pc = 0x1D295Cu;
            goto label_1d295c;
        }
    }
    ctx->pc = 0x1D2938u;
    // 0x1d2938: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d2938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d293c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d293cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1d2940:
    // 0x1d2940: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d2944: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2944u;
    {
        const bool branch_taken_0x1d2944 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2944u;
        // 0x1d2948: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2944) {
            ctx->pc = 0x1D2960u;
            goto label_1d2960;
        }
    }
    ctx->pc = 0x1D294Cu;
    // 0x1d294c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1d294cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1d2950: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d2954: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D2954u;
    {
        const bool branch_taken_0x1d2954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d2954) {
            ctx->pc = 0x1D2940u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2940;
        }
    }
    ctx->pc = 0x1D295Cu;
label_1d295c:
    // 0x1d295c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d295cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2960:
    // 0x1d2960: 0x3c057065  lui         $a1, 0x7065
    ctx->pc = 0x1d2960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28773 << 16));
    // 0x1d2964: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2968: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d296c: 0x10c2000b  beq         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D296Cu;
    {
        const bool branch_taken_0x1d296c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D296Cu;
        // 0x1d2970: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d296c) {
            ctx->pc = 0x1D299Cu;
            goto label_1d299c;
        }
    }
    ctx->pc = 0x1D2974u;
    // 0x1d2974: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d2974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2978: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d2978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d297c: 0x0  nop
    ctx->pc = 0x1d297cu;
    // NOP
label_1d2980:
    // 0x1d2980: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1d2980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d2984: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2984u;
    {
        const bool branch_taken_0x1d2984 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2984u;
        // 0x1d2988: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2984) {
            ctx->pc = 0x1D29A0u;
            goto label_1d29a0;
        }
    }
    ctx->pc = 0x1D298Cu;
    // 0x1d298c: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1d298cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1d2990: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1d2990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d2994: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D2994u;
    {
        const bool branch_taken_0x1d2994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d2994) {
            ctx->pc = 0x1D2980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2980;
        }
    }
    ctx->pc = 0x1D299Cu;
label_1d299c:
    // 0x1d299c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d299cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d29a0:
    // 0x1d29a0: 0xc19134c  jal         func_644D30
    ctx->pc = 0x1D29A0u;
    SET_GPR_U32(ctx, 31, 0x1D29A8u);
    ctx->pc = 0x1D29A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D29A0u;
    // 0x1d29a4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D30u, 0x1D29A0u, 0x1D29A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D29A8u;
label_1d29a8:
    // 0x1d29a8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1d29a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1d29ac: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1d29acu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d29b0: 0x10600093  beqz        $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x1D29B0u;
    {
        const bool branch_taken_0x1d29b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d29b0) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D29B8u;
    // 0x1d29b8: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x1d29b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d29bc: 0x2cc20015  sltiu       $v0, $a2, 0x15
    ctx->pc = 0x1d29bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x1d29c0: 0x1040008f  beqz        $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x1D29C0u;
    {
        const bool branch_taken_0x1d29c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D29C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29C0u;
        // 0x1d29c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d29c0) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D29C8u;
    // 0x1d29c8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d29c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d29cc: 0xc074890  jal         func_1D2240
    ctx->pc = 0x1D29CCu;
    SET_GPR_U32(ctx, 31, 0x1D29D4u);
    ctx->pc = 0x1D29D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D29CCu;
    // 0x1d29d0: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2240u;
    goto label_1d2240;
    ctx->pc = 0x1D29D4u;
label_1d29d4:
    // 0x1d29d4: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x1D29D4u;
    {
        const bool branch_taken_0x1d29d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D29D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29D4u;
        // 0x1d29d8: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d29d4) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D29DCu;
label_1d29dc:
    // 0x1d29dc: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1d29dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x1d29e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d29e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d29e4: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1d29e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d29e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d29e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d29ec: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D29ECu;
    {
        const bool branch_taken_0x1d29ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D29F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D29ECu;
        // 0x1d29f0: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d29ec) {
            ctx->pc = 0x1D2A1Cu;
            goto label_1d2a1c;
        }
    }
    ctx->pc = 0x1D29F4u;
    // 0x1d29f4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d29f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d29f8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d29f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d29fc: 0x0  nop
    ctx->pc = 0x1d29fcu;
    // NOP
label_1d2a00:
    // 0x1d2a00: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1d2a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d2a04: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2A04u;
    {
        const bool branch_taken_0x1d2a04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2A04u;
        // 0x1d2a08: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2a04) {
            ctx->pc = 0x1D2A20u;
            goto label_1d2a20;
        }
    }
    ctx->pc = 0x1D2A0Cu;
    // 0x1d2a0c: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1d2a0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1d2a10: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1d2a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d2a14: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D2A14u;
    {
        const bool branch_taken_0x1d2a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d2a14) {
            ctx->pc = 0x1D2A00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2a00;
        }
    }
    ctx->pc = 0x1D2A1Cu;
label_1d2a1c:
    // 0x1d2a1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d2a1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2a20:
    // 0x1d2a20: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d2a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d2a24: 0x2482fc1f  addiu       $v0, $a0, -0x3E1
    ctx->pc = 0x1d2a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966303));
    // 0x1d2a28: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1d2a28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1d2a2c: 0x14400074  bnez        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1D2A2Cu;
    {
        const bool branch_taken_0x1d2a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2a2c) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2A34u;
    // 0x1d2a34: 0xc074532  jal         func_1D14C8
    ctx->pc = 0x1D2A34u;
    SET_GPR_U32(ctx, 31, 0x1D2A3Cu);
    ctx->pc = 0x1D2A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2A34u;
    // 0x1d2a38: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D14C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D14C8u, 0x1D2A34u, 0x1D2A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2A3Cu;
label_1d2a3c:
    // 0x1d2a3c: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x1D2A3Cu;
    {
        const bool branch_taken_0x1d2a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2A3Cu;
        // 0x1d2a40: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2a3c) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2A44u;
label_1d2a44:
    // 0x1d2a44: 0x3c024d41  lui         $v0, 0x4D41
    ctx->pc = 0x1d2a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19777 << 16));
    // 0x1d2a48: 0x34424554  ori         $v0, $v0, 0x4554
    ctx->pc = 0x1d2a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17748);
    // 0x1d2a4c: 0x10a20053  beq         $a1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1D2A4Cu;
    {
        const bool branch_taken_0x1d2a4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2A4Cu;
        // 0x1d2a50: 0x3c025448  lui         $v0, 0x5448 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21576 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2a4c) {
            ctx->pc = 0x1D2B9Cu;
            goto label_1d2b9c;
        }
    }
    ctx->pc = 0x1D2A54u;
    // 0x1d2a54: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x1d2a54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x1d2a58: 0x14a20069  bne         $a1, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1D2A58u;
    {
        const bool branch_taken_0x1d2a58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D2A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2A58u;
        // 0x1d2a5c: 0x3c064449  lui         $a2, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2a58) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2A60u;
    // 0x1d2a60: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2a64: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1d2a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d2a68: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1d2a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2a6c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2a70: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2A70u;
    {
        const bool branch_taken_0x1d2a70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2A70u;
        // 0x1d2a74: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2a70) {
            ctx->pc = 0x1D2A9Cu;
            goto label_1d2a9c;
        }
    }
    ctx->pc = 0x1D2A78u;
    // 0x1d2a78: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1d2a78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2a7c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1d2a7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_1d2a80:
    // 0x1d2a80: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d2a84: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2A84u;
    {
        const bool branch_taken_0x1d2a84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2A84u;
        // 0x1d2a88: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2a84) {
            ctx->pc = 0x1D2AA0u;
            goto label_1d2aa0;
        }
    }
    ctx->pc = 0x1D2A8Cu;
    // 0x1d2a8c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1d2a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1d2a90: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d2a94: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D2A94u;
    {
        const bool branch_taken_0x1d2a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d2a94) {
            ctx->pc = 0x1D2A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2a80;
        }
    }
    ctx->pc = 0x1D2A9Cu;
label_1d2a9c:
    // 0x1d2a9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d2a9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2aa0:
    // 0x1d2aa0: 0x3c084449  lui         $t0, 0x4449
    ctx->pc = 0x1d2aa0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17481 << 16));
    // 0x1d2aa4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2aa8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1d2aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2aac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2aacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2ab0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2AB0u;
    {
        const bool branch_taken_0x1d2ab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2AB0u;
        // 0x1d2ab4: 0x35084750  ori         $t0, $t0, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ab0) {
            ctx->pc = 0x1D2ADCu;
            goto label_1d2adc;
        }
    }
    ctx->pc = 0x1D2AB8u;
    // 0x1d2ab8: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x1d2ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2abc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x1d2abcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_1d2ac0:
    // 0x1d2ac0: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d2ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d2ac4: 0x11020006  beq         $t0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2AC4u;
    {
        const bool branch_taken_0x1d2ac4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2AC4u;
        // 0x1d2ac8: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2ac4) {
            ctx->pc = 0x1D2AE0u;
            goto label_1d2ae0;
        }
    }
    ctx->pc = 0x1D2ACCu;
    // 0x1d2acc: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1d2accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1d2ad0: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d2ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d2ad4: 0x1446fffa  bne         $v0, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D2AD4u;
    {
        const bool branch_taken_0x1d2ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d2ad4) {
            ctx->pc = 0x1D2AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2ac0;
        }
    }
    ctx->pc = 0x1D2ADCu;
label_1d2adc:
    // 0x1d2adc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1d2adcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2ae0:
    // 0x1d2ae0: 0x3c06534f  lui         $a2, 0x534F
    ctx->pc = 0x1d2ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21327 << 16));
    // 0x1d2ae4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2ae8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1d2ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d2aec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2af0: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D2AF0u;
    {
        const bool branch_taken_0x1d2af0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2AF0u;
        // 0x1d2af4: 0x34c65050  ori         $a2, $a2, 0x5050 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20560);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2af0) {
            ctx->pc = 0x1D2B1Cu;
            goto label_1d2b1c;
        }
    }
    ctx->pc = 0x1D2AF8u;
    // 0x1d2af8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1d2af8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2afc: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1d2afcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_1d2b00:
    // 0x1d2b00: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d2b04: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2B04u;
    {
        const bool branch_taken_0x1d2b04 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2B04u;
        // 0x1d2b08: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2b04) {
            ctx->pc = 0x1D2B20u;
            goto label_1d2b20;
        }
    }
    ctx->pc = 0x1D2B0Cu;
    // 0x1d2b0c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1d2b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1d2b10: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d2b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1d2b14: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D2B14u;
    {
        const bool branch_taken_0x1d2b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1d2b14) {
            ctx->pc = 0x1D2B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2b00;
        }
    }
    ctx->pc = 0x1D2B1Cu;
label_1d2b1c:
    // 0x1d2b1c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1d2b1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2b20:
    // 0x1d2b20: 0x3c057065  lui         $a1, 0x7065
    ctx->pc = 0x1d2b20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28773 << 16));
    // 0x1d2b24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2b24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2b28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2b2c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D2B2Cu;
    {
        const bool branch_taken_0x1d2b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2B2Cu;
        // 0x1d2b30: 0x34a56464  ori         $a1, $a1, 0x6464 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25700);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2b2c) {
            ctx->pc = 0x1D2B5Cu;
            goto label_1d2b5c;
        }
    }
    ctx->pc = 0x1D2B34u;
    // 0x1d2b34: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d2b34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2b38: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d2b38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d2b3c: 0x0  nop
    ctx->pc = 0x1d2b3cu;
    // NOP
label_1d2b40:
    // 0x1d2b40: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d2b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d2b44: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2B44u;
    {
        const bool branch_taken_0x1d2b44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2B44u;
        // 0x1d2b48: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2b44) {
            ctx->pc = 0x1D2B60u;
            goto label_1d2b60;
        }
    }
    ctx->pc = 0x1D2B4Cu;
    // 0x1d2b4c: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1d2b4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1d2b50: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d2b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d2b54: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D2B54u;
    {
        const bool branch_taken_0x1d2b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d2b54) {
            ctx->pc = 0x1D2B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2b40;
        }
    }
    ctx->pc = 0x1D2B5Cu;
label_1d2b5c:
    // 0x1d2b5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d2b5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2b60:
    // 0x1d2b60: 0xc19134c  jal         func_644D30
    ctx->pc = 0x1D2B60u;
    SET_GPR_U32(ctx, 31, 0x1D2B68u);
    ctx->pc = 0x1D2B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2B60u;
    // 0x1d2b64: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D30u, 0x1D2B60u, 0x1D2B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2B68u;
label_1d2b68:
    // 0x1d2b68: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1d2b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d2b6c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1d2b6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d2b70: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1D2B70u;
    {
        const bool branch_taken_0x1d2b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2b70) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2B78u;
    // 0x1d2b78: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1d2b78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d2b7c: 0x2cc20015  sltiu       $v0, $a2, 0x15
    ctx->pc = 0x1d2b7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x1d2b80: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1D2B80u;
    {
        const bool branch_taken_0x1d2b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2B80u;
        // 0x1d2b84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2b80) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2B88u;
    // 0x1d2b88: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1d2b88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d2b8c: 0xc074890  jal         func_1D2240
    ctx->pc = 0x1D2B8Cu;
    SET_GPR_U32(ctx, 31, 0x1D2B94u);
    ctx->pc = 0x1D2B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2B8Cu;
    // 0x1d2b90: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2240u;
    goto label_1d2240;
    ctx->pc = 0x1D2B94u;
label_1d2b94:
    // 0x1d2b94: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1D2B94u;
    {
        const bool branch_taken_0x1d2b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D2B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2B94u;
        // 0x1d2b98: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2b94) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2B9Cu;
label_1d2b9c:
    // 0x1d2b9c: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1d2b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x1d2ba0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d2ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2ba4: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1d2ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d2ba8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d2ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d2bac: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D2BACu;
    {
        const bool branch_taken_0x1d2bac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2BACu;
        // 0x1d2bb0: 0x34844754  ori         $a0, $a0, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2bac) {
            ctx->pc = 0x1D2BDCu;
            goto label_1d2bdc;
        }
    }
    ctx->pc = 0x1D2BB4u;
    // 0x1d2bb4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d2bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d2bb8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d2bb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d2bbc: 0x0  nop
    ctx->pc = 0x1d2bbcu;
    // NOP
label_1d2bc0:
    // 0x1d2bc0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d2bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d2bc4: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D2BC4u;
    {
        const bool branch_taken_0x1d2bc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D2BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2BC4u;
        // 0x1d2bc8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2bc4) {
            ctx->pc = 0x1D2BE0u;
            goto label_1d2be0;
        }
    }
    ctx->pc = 0x1D2BCCu;
    // 0x1d2bcc: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1d2bccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1d2bd0: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d2bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d2bd4: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D2BD4u;
    {
        const bool branch_taken_0x1d2bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d2bd4) {
            ctx->pc = 0x1D2BC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d2bc0;
        }
    }
    ctx->pc = 0x1D2BDCu;
label_1d2bdc:
    // 0x1d2bdc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1d2bdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d2be0:
    // 0x1d2be0: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1d2be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1d2be4: 0x2482fc1f  addiu       $v0, $a0, -0x3E1
    ctx->pc = 0x1d2be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966303));
    // 0x1d2be8: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x1d2be8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1d2bec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D2BECu;
    {
        const bool branch_taken_0x1d2bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d2bec) {
            ctx->pc = 0x1D2C00u;
            goto label_1d2c00;
        }
    }
    ctx->pc = 0x1D2BF4u;
    // 0x1d2bf4: 0xc074666  jal         func_1D1998
    ctx->pc = 0x1D2BF4u;
    SET_GPR_U32(ctx, 31, 0x1D2BFCu);
    ctx->pc = 0x1D2BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D2BF4u;
    // 0x1d2bf8: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1998u, 0x1D2BF4u, 0x1D2BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2BFCu;
label_1d2bfc:
    // 0x1d2bfc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1d2bfcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d2c00:
    // 0x1d2c00: 0x16c00007  bnez        $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x1D2C00u;
    {
        const bool branch_taken_0x1d2c00 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D2C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C00u;
        // 0x1d2c04: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2c00) {
            ctx->pc = 0x1D2C20u;
            goto label_1d2c20;
        }
    }
    ctx->pc = 0x1D2C08u;
    // 0x1d2c08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d2c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d2c0c: 0x16e20005  bne         $s7, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D2C0Cu;
    {
        const bool branch_taken_0x1d2c0c = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D2C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C0Cu;
        // 0x1d2c10: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2c0c) {
            ctx->pc = 0x1D2C24u;
            goto label_1d2c24;
        }
    }
    ctx->pc = 0x1D2C14u;
    // 0x1d2c14: 0xc074670  jal         func_1D19C0
    ctx->pc = 0x1D2C14u;
    SET_GPR_U32(ctx, 31, 0x1D2C1Cu);
    ctx->pc = 0x1D19C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D19C0u, 0x1D2C14u, 0x1D2C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D2C1Cu;
label_1d2c1c:
    // 0x1d2c1c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1d2c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1d2c20:
    // 0x1d2c20: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1d2c20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1d2c24:
    // 0x1d2c24: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1d2c24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d2c28: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1d2c28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d2c2c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1d2c2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d2c30: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1d2c30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d2c34: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1d2c34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d2c38: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x1d2c38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d2c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d2c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d2c40: 0x3e00008  jr          $ra
    ctx->pc = 0x1D2C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D2C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2C40u;
        // 0x1d2c44: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D2C48u;
}
