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

// Function: sub_002A2248
// Address: 0x2a2248 - 0x2a3178
void sub_002A2248_0x2a2248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A2248_0x2a2248");
#endif

    switch (ctx->pc) {
        case 0x2a22b0u: goto label_2a22b0;
        case 0x2a22ccu: goto label_2a22cc;
        case 0x2a2348u: goto label_2a2348;
        case 0x2a23b8u: goto label_2a23b8;
        case 0x2a2474u: goto label_2a2474;
        case 0x2a2490u: goto label_2a2490;
        case 0x2a24a8u: goto label_2a24a8;
        case 0x2a24b8u: goto label_2a24b8;
        case 0x2a24c8u: goto label_2a24c8;
        case 0x2a24d8u: goto label_2a24d8;
        case 0x2a24e8u: goto label_2a24e8;
        case 0x2a24f8u: goto label_2a24f8;
        case 0x2a2508u: goto label_2a2508;
        case 0x2a25b8u: goto label_2a25b8;
        case 0x2a25d4u: goto label_2a25d4;
        case 0x2a25f0u: goto label_2a25f0;
        case 0x2a260cu: goto label_2a260c;
        case 0x2a2694u: goto label_2a2694;
        case 0x2a26b0u: goto label_2a26b0;
        case 0x2a26ccu: goto label_2a26cc;
        case 0x2a26e8u: goto label_2a26e8;
        case 0x2a2770u: goto label_2a2770;
        case 0x2a278cu: goto label_2a278c;
        case 0x2a27a8u: goto label_2a27a8;
        case 0x2a27c4u: goto label_2a27c4;
        case 0x2a284cu: goto label_2a284c;
        case 0x2a2868u: goto label_2a2868;
        case 0x2a28fcu: goto label_2a28fc;
        case 0x2a2918u: goto label_2a2918;
        case 0x2a2934u: goto label_2a2934;
        case 0x2a2950u: goto label_2a2950;
        case 0x2a29d8u: goto label_2a29d8;
        case 0x2a29f4u: goto label_2a29f4;
        case 0x2a2a10u: goto label_2a2a10;
        case 0x2a2a2cu: goto label_2a2a2c;
        case 0x2a2ab4u: goto label_2a2ab4;
        case 0x2a2ad0u: goto label_2a2ad0;
        case 0x2a2b64u: goto label_2a2b64;
        case 0x2a2b80u: goto label_2a2b80;
        case 0x2a2b9cu: goto label_2a2b9c;
        case 0x2a2bb8u: goto label_2a2bb8;
        case 0x2a2c40u: goto label_2a2c40;
        case 0x2a2c5cu: goto label_2a2c5c;
        case 0x2a2c78u: goto label_2a2c78;
        case 0x2a2c94u: goto label_2a2c94;
        case 0x2a2d1cu: goto label_2a2d1c;
        case 0x2a2d38u: goto label_2a2d38;
        case 0x2a2d54u: goto label_2a2d54;
        case 0x2a2d70u: goto label_2a2d70;
        case 0x2a2decu: goto label_2a2dec;
        case 0x2a2e08u: goto label_2a2e08;
        case 0x2a2e24u: goto label_2a2e24;
        case 0x2a2e40u: goto label_2a2e40;
        case 0x2a2e58u: goto label_2a2e58;
        case 0x2a2eecu: goto label_2a2eec;
        case 0x2a2f00u: goto label_2a2f00;
        case 0x2a2f10u: goto label_2a2f10;
        case 0x2a2f24u: goto label_2a2f24;
        case 0x2a2f40u: goto label_2a2f40;
        case 0x2a2f58u: goto label_2a2f58;
        case 0x2a2f6cu: goto label_2a2f6c;
        case 0x2a2f7cu: goto label_2a2f7c;
        case 0x2a2f8cu: goto label_2a2f8c;
        case 0x2a2f9cu: goto label_2a2f9c;
        case 0x2a2facu: goto label_2a2fac;
        case 0x2a2fbcu: goto label_2a2fbc;
        case 0x2a3040u: goto label_2a3040;
        case 0x2a3060u: goto label_2a3060;
        case 0x2a3070u: goto label_2a3070;
        case 0x2a3084u: goto label_2a3084;
        case 0x2a3098u: goto label_2a3098;
        case 0x2a30acu: goto label_2a30ac;
        case 0x2a30c0u: goto label_2a30c0;
        case 0x2a30d8u: goto label_2a30d8;
        case 0x2a30f0u: goto label_2a30f0;
        case 0x2a3100u: goto label_2a3100;
        case 0x2a3110u: goto label_2a3110;
        case 0x2a3120u: goto label_2a3120;
        case 0x2a3130u: goto label_2a3130;
        case 0x2a3144u: goto label_2a3144;
        default: break;
    }

    ctx->pc = 0x2a2248u;

label_2a2248:
    // 0x2a2248: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2a2248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2a224c: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x2a224cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x2a2250: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x2a2250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x2a2254: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a2254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2258: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x2a2258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x2a225c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a225cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2260: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x2a2260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x2a2264: 0x3c065259  lui         $a2, 0x5259
    ctx->pc = 0x2a2264u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21081 << 16));
    // 0x2a2268: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x2a2268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x2a226c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2a226cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2270: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2a2270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x2a2274: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2a2274u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2278: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x2a2278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x2a227c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x2a227cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2280: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x2a2280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x2a2284: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x2a2284u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2288: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2a2288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2a228c: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x2a228cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2290: 0xafa40064  sw          $a0, 0x64($sp)
    ctx->pc = 0x2a2290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 4));
    // 0x2a2294: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2a2294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2a2298: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a2298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a229c: 0x8fb60110  lw          $s6, 0x110($sp)
    ctx->pc = 0x2a229cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a22a0: 0x34c64553  ori         $a2, $a2, 0x4553
    ctx->pc = 0x2a22a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17747);
    // 0x2a22a4: 0x8fbe0118  lw          $fp, 0x118($sp)
    ctx->pc = 0x2a22a4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x2a22a8: 0xc1fe832  jal         func_7FA0C8
    ctx->pc = 0x2A22A8u;
    SET_GPR_U32(ctx, 31, 0x2A22B0u);
    ctx->pc = 0x2A22ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A22A8u;
    // 0x2a22ac: 0xafa00060  sw          $zero, 0x60($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA0C8u, 0x2A22A8u, 0x2A22B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A22B0u;
label_2a22b0:
    // 0x2a22b0: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2A22B0u;
    {
        const bool branch_taken_0x2a22b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A22B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A22B0u;
        // 0x2a22b4: 0x8fa20120  lw          $v0, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a22b0) {
            ctx->pc = 0x2A2350u;
            goto label_2a2350;
        }
    }
    ctx->pc = 0x2A22B8u;
    // 0x2a22b8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a22b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a22bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a22bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a22c0: 0x24a5c058  addiu       $a1, $a1, -0x3FA8
    ctx->pc = 0x2a22c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951000));
    // 0x2a22c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A22C4u;
    SET_GPR_U32(ctx, 31, 0x2A22CCu);
    ctx->pc = 0x2A22C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A22C4u;
    // 0x2a22c8: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A22C4u, 0x2A22CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A22CCu;
label_2a22cc:
    // 0x2a22cc: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x2A22CCu;
    {
        const bool branch_taken_0x2a22cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a22cc) {
            ctx->pc = 0x2A22D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A22CCu;
            // 0x2a22d0: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A23BCu;
            goto label_2a23bc;
        }
    }
    ctx->pc = 0x2A22D4u;
    // 0x2a22d4: 0x8fa30120  lw          $v1, 0x120($sp)
    ctx->pc = 0x2a22d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x2a22d8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a22d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a22dc: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x2a22dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a22e0: 0x24a5c898  addiu       $a1, $a1, -0x3768
    ctx->pc = 0x2a22e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953112));
    // 0x2a22e4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a22e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a22e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a22e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a22ec: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x2a22ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x2a22f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a22f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a22f4: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x2a22f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x2a22f8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2a22f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a22fc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2a22fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x2a2300: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2a2300u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2304: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x2a2304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a2308: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x2a2308u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a230c: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x2a230cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
    // 0x2a2310: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x2a2310u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2314: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2a2314u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2a2318: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a2318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a231c: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x2a231cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2a2320: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x2a2320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    // 0x2a2324: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x2a2324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x2a2328: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x2a2328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a232c: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x2a232cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x2a2330: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x2a2330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x2a2334: 0x8fa30148  lw          $v1, 0x148($sp)
    ctx->pc = 0x2a2334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x2a2338: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x2a2338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x2a233c: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x2a233cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2a2340: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A2340u;
    SET_GPR_U32(ctx, 31, 0x2A2348u);
    ctx->pc = 0x2A2344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2340u;
    // 0x2a2344: 0xafa30048  sw          $v1, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A2340u, 0x2A2348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2348u;
label_2a2348:
    // 0x2a2348: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2A2348u;
    {
        const bool branch_taken_0x2a2348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2348u;
        // 0x2a234c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2348) {
            ctx->pc = 0x2A23BCu;
            goto label_2a23bc;
        }
    }
    ctx->pc = 0x2A2350u;
label_2a2350:
    // 0x2a2350: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2354: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x2a2354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x2a2358: 0x24a5c928  addiu       $a1, $a1, -0x36D8
    ctx->pc = 0x2a2358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953256));
    // 0x2a235c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x2a235cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x2a2360: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2360u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2364: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x2a2364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2a2368: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a2368u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a236c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x2a236cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x2a2370: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x2a2370u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2374: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x2a2374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x2a2378: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x2a2378u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a237c: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x2a237cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x2a2380: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x2a2380u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2384: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x2a2384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a2388: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x2a2388u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a238c: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x2a238cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x2a2390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a2390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2394: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2a2394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x2a2398: 0x8fa30148  lw          $v1, 0x148($sp)
    ctx->pc = 0x2a2398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x2a239c: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x2a239cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2a23a0: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x2a23a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x2a23a4: 0xafbe0008  sw          $fp, 0x8($sp)
    ctx->pc = 0x2a23a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 30));
    // 0x2a23a8: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x2a23a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x2a23ac: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x2a23acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    // 0x2a23b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A23B0u;
    SET_GPR_U32(ctx, 31, 0x2A23B8u);
    ctx->pc = 0x2A23B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A23B0u;
    // 0x2a23b4: 0xafa20048  sw          $v0, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A23B0u, 0x2A23B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A23B8u;
label_2a23b8:
    // 0x2a23b8: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x2a23b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_2a23bc:
    // 0x2a23bc: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x2a23bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a23c0: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x2a23c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a23c4: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x2a23c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a23c8: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x2a23c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a23cc: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x2a23ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a23d0: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x2a23d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a23d4: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x2a23d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a23d8: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2a23d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a23dc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2a23dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a23e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A23E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A23E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A23E0u;
        // 0x2a23e4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A23E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A23E8u;
    // 0x2a23e8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x2a23e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x2a23ec: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x2a23ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a23f0: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x2a23f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x2a23f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a23f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a23f8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x2a23f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x2a23fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a23fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2400: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2a2400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x2a2404: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a2404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2408: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x2a2408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x2a240c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x2a240cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2410: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x2a2410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x2a2414: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x2a2414u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2418: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x2a2418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x2a241c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a241cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2420: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x2a2420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x2a2424: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2a2424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a2428: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x2a2428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x2a242c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x2a242cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2430: 0x8fb60108  lw          $s6, 0x108($sp)
    ctx->pc = 0x2a2430u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x2a2434: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x2a2434u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2438: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x2a2438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x2a243c: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x2a243cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2440: 0xafa9005c  sw          $t1, 0x5C($sp)
    ctx->pc = 0x2a2440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 9));
    // 0x2a2444: 0x24a5b590  addiu       $a1, $a1, -0x4A70
    ctx->pc = 0x2a2444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948240));
    // 0x2a2448: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2a2448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2a244c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a244cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2450: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x2a2450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x2a2454: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x2a2454u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2458: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2a2458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2a245c: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x2a245cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x2a2460: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x2a2460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x2a2464: 0xafa2004c  sw          $v0, 0x4C($sp)
    ctx->pc = 0x2a2464u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
    // 0x2a2468: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x2a2468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x2a246c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A246Cu;
    SET_GPR_U32(ctx, 31, 0x2A2474u);
    ctx->pc = 0x2A2470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A246Cu;
    // 0x2a2470: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A246Cu, 0x2A2474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2474u;
label_2a2474:
    // 0x2a2474: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a2474u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a2478: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a247c: 0x240707d7  addiu       $a3, $zero, 0x7D7
    ctx->pc = 0x2a247cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2007));
    // 0x2a2480: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a2480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2484: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2a2484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2488: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2488u;
    SET_GPR_U32(ctx, 31, 0x2A2490u);
    ctx->pc = 0x2A248Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2488u;
    // 0x2a248c: 0x24c6d630  addiu       $a2, $a2, -0x29D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2488u, 0x2A2490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2490u;
label_2a2490:
    // 0x2a2490: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a2490u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a2494: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a2494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2498: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a2498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a249c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a249cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A24A0u;
    SET_GPR_U32(ctx, 31, 0x2A24A8u);
    ctx->pc = 0x2A24A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A24A0u;
    // 0x2a24a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A24A0u, 0x2A24A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A24A8u;
label_2a24a8:
    // 0x2a24a8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a24a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24ac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a24acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24b0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A24B0u;
    SET_GPR_U32(ctx, 31, 0x2A24B8u);
    ctx->pc = 0x2A24B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A24B0u;
    // 0x2a24b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A24B0u, 0x2A24B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A24B8u;
label_2a24b8:
    // 0x2a24b8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a24b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24bc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a24bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A24C0u;
    SET_GPR_U32(ctx, 31, 0x2A24C8u);
    ctx->pc = 0x2A24C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A24C0u;
    // 0x2a24c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A24C0u, 0x2A24C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A24C8u;
label_2a24c8:
    // 0x2a24c8: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a24c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a24cc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a24ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24d0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A24D0u;
    SET_GPR_U32(ctx, 31, 0x2A24D8u);
    ctx->pc = 0x2A24D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A24D0u;
    // 0x2a24d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A24D0u, 0x2A24D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A24D8u;
label_2a24d8:
    // 0x2a24d8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a24d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a24dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24e0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A24E0u;
    SET_GPR_U32(ctx, 31, 0x2A24E8u);
    ctx->pc = 0x2A24E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A24E0u;
    // 0x2a24e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A24E0u, 0x2A24E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A24E8u;
label_2a24e8:
    // 0x2a24e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a24e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a24ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a24f0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A24F0u;
    SET_GPR_U32(ctx, 31, 0x2A24F8u);
    ctx->pc = 0x2A24F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A24F0u;
    // 0x2a24f4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A24F0u, 0x2A24F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A24F8u;
label_2a24f8:
    // 0x2a24f8: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2a24f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a24fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a24fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2500: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2500u;
    SET_GPR_U32(ctx, 31, 0x2A2508u);
    ctx->pc = 0x2A2504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2500u;
    // 0x2a2504: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2500u, 0x2A2508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2508u;
label_2a2508:
    // 0x2a2508: 0x1640024f  bnez        $s2, . + 4 + (0x24F << 2)
    ctx->pc = 0x2A2508u;
    {
        const bool branch_taken_0x2a2508 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2508u;
        // 0x2a250c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2508) {
            ctx->pc = 0x2A2E48u;
            goto label_2a2e48;
        }
    }
    ctx->pc = 0x2A2510u;
    // 0x2a2510: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x2a2510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a2514: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x2a2514u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x2a2518: 0x1040024f  beqz        $v0, . + 4 + (0x24F << 2)
    ctx->pc = 0x2A2518u;
    {
        const bool branch_taken_0x2a2518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2518u;
        // 0x2a251c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2518) {
            ctx->pc = 0x2A2E58u;
            goto label_2a2e58;
        }
    }
    ctx->pc = 0x2A2520u;
    // 0x2a2520: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2a2520u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a2524: 0x2442cb60  addiu       $v0, $v0, -0x34A0
    ctx->pc = 0x2a2524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953824));
    // 0x2a2528: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a2528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a252c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a252cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a2530: 0x800008  jr          $a0
    ctx->pc = 0x2A2530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A2538u: goto label_2a2538;
            case 0x2A2614u: goto label_2a2614;
            case 0x2A26F0u: goto label_2a26f0;
            case 0x2A27CCu: goto label_2a27cc;
            case 0x2A287Cu: goto label_2a287c;
            case 0x2A2958u: goto label_2a2958;
            case 0x2A2A34u: goto label_2a2a34;
            case 0x2A2AE4u: goto label_2a2ae4;
            case 0x2A2BC0u: goto label_2a2bc0;
            case 0x2A2C9Cu: goto label_2a2c9c;
            case 0x2A2D78u: goto label_2a2d78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2530u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A2538u;
label_2a2538:
    // 0x2a2538: 0x3c0b4154  lui         $t3, 0x4154
    ctx->pc = 0x2a2538u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)16724 << 16));
    // 0x2a253c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a253cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a2540: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2a2540u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a2544: 0x356b5350  ori         $t3, $t3, 0x5350
    ctx->pc = 0x2a2544u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21328);
    // 0x2a2548: 0x3c024148  lui         $v0, 0x4148
    ctx->pc = 0x2a2548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16712 << 16));
    // 0x2a254c: 0x3c034a4e  lui         $v1, 0x4A4E
    ctx->pc = 0x2a254cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19022 << 16));
    // 0x2a2550: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x2a2550u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x2a2554: 0x27ad0058  addiu       $t5, $sp, 0x58
    ctx->pc = 0x2a2554u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a2558: 0x34634950  ori         $v1, $v1, 0x4950
    ctx->pc = 0x2a2558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18768);
    // 0x2a255c: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2a255cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2a2560: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2a2560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2a2564: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x2a2564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x2a2568: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x2a2568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x2a256c: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2a256cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2a2570: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2a2570u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2a2574: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x2a2574u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x2a2578: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x2a2578u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x2a257c: 0x3c0a5048  lui         $t2, 0x5048
    ctx->pc = 0x2a257cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)20552 << 16));
    // 0x2a2580: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2a2580u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2a2584: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a2584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a2588: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a2588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a258c: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x2a258cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a2590: 0x354a5450  ori         $t2, $t2, 0x5450
    ctx->pc = 0x2a2590u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21584);
    // 0x2a2594: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x2a2594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x2a2598: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x2a2598u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2a259c: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2a259cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2a25a0: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2a25a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2a25a4: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x2a25a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x2a25a8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a25a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a25ac: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2a25acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2a25b0: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x2A25B0u;
    SET_GPR_U32(ctx, 31, 0x2A25B8u);
    ctx->pc = 0x2A25B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A25B0u;
    // 0x2a25b4: 0x35084150  ori         $t0, $t0, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    goto label_2a2248;
    ctx->pc = 0x2A25B8u;
label_2a25b8:
    // 0x2a25b8: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2a25b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a25bc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a25bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a25c0: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x2a25c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a25c4: 0x24c6c9a8  addiu       $a2, $a2, -0x3658
    ctx->pc = 0x2a25c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953384));
    // 0x2a25c8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a25c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a25cc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A25CCu;
    SET_GPR_U32(ctx, 31, 0x2A25D4u);
    ctx->pc = 0x2A25D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A25CCu;
    // 0x2a25d0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A25CCu, 0x2A25D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A25D4u;
label_2a25d4:
    // 0x2a25d4: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x2a25d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2a25d8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a25d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a25dc: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2a25dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a25e0: 0x24c6c9c0  addiu       $a2, $a2, -0x3640
    ctx->pc = 0x2a25e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953408));
    // 0x2a25e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a25e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a25e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A25E8u;
    SET_GPR_U32(ctx, 31, 0x2A25F0u);
    ctx->pc = 0x2A25ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A25E8u;
    // 0x2a25ec: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A25E8u, 0x2A25F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A25F0u;
label_2a25f0:
    // 0x2a25f0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a25f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a25f4: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x2a25f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2a25f8: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x2a25f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2a25fc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a25fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2600: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a2600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a2604: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2604u;
    SET_GPR_U32(ctx, 31, 0x2A260Cu);
    ctx->pc = 0x2A2608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2604u;
    // 0x2a2608: 0x24c6c9d8  addiu       $a2, $a2, -0x3628 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2604u, 0x2A260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A260Cu;
label_2a260c:
    // 0x2a260c: 0x10000213  b           . + 4 + (0x213 << 2)
    ctx->pc = 0x2A260Cu;
    {
        const bool branch_taken_0x2a260c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A260Cu;
        // 0x2a2610: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a260c) {
            ctx->pc = 0x2A2E5Cu;
            goto label_2a2e5c;
        }
    }
    ctx->pc = 0x2A2614u;
label_2a2614:
    // 0x2a2614: 0x3c0b5241  lui         $t3, 0x5241
    ctx->pc = 0x2a2614u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)21057 << 16));
    // 0x2a2618: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a2618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a261c: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2a261cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a2620: 0x356b4350  ori         $t3, $t3, 0x4350
    ctx->pc = 0x2a2620u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)17232);
    // 0x2a2624: 0x3c024947  lui         $v0, 0x4947
    ctx->pc = 0x2a2624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18759 << 16));
    // 0x2a2628: 0x3c034343  lui         $v1, 0x4343
    ctx->pc = 0x2a2628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17219 << 16));
    // 0x2a262c: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x2a262cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x2a2630: 0x27ad0058  addiu       $t5, $sp, 0x58
    ctx->pc = 0x2a2630u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a2634: 0x34634150  ori         $v1, $v1, 0x4150
    ctx->pc = 0x2a2634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16720);
    // 0x2a2638: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2a2638u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2a263c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2a263cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2a2640: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x2a2640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x2a2644: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x2a2644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x2a2648: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2a2648u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2a264c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2a264cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2a2650: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x2a2650u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x2a2654: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x2a2654u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x2a2658: 0x3c0a4450  lui         $t2, 0x4450
    ctx->pc = 0x2a2658u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17488 << 16));
    // 0x2a265c: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2a265cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2a2660: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a2660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a2664: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a2664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a2668: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x2a2668u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a266c: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x2a266cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x2a2670: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x2a2670u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x2a2674: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x2a2674u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2a2678: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2a2678u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2a267c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2a267cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2a2680: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x2a2680u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x2a2684: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2688: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2a2688u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2a268c: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x2A268Cu;
    SET_GPR_U32(ctx, 31, 0x2A2694u);
    ctx->pc = 0x2A2690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A268Cu;
    // 0x2a2690: 0x35084150  ori         $t0, $t0, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    goto label_2a2248;
    ctx->pc = 0x2A2694u;
label_2a2694:
    // 0x2a2694: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2a2694u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a2698: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2698u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a269c: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x2a269cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a26a0: 0x24c6c9a8  addiu       $a2, $a2, -0x3658
    ctx->pc = 0x2a26a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953384));
    // 0x2a26a4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a26a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a26a8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A26A8u;
    SET_GPR_U32(ctx, 31, 0x2A26B0u);
    ctx->pc = 0x2A26ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A26A8u;
    // 0x2a26ac: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A26A8u, 0x2A26B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A26B0u;
label_2a26b0:
    // 0x2a26b0: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x2a26b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2a26b4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a26b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a26b8: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2a26b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a26bc: 0x24c6c9f0  addiu       $a2, $a2, -0x3610
    ctx->pc = 0x2a26bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953456));
    // 0x2a26c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a26c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a26c4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A26C4u;
    SET_GPR_U32(ctx, 31, 0x2A26CCu);
    ctx->pc = 0x2A26C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A26C4u;
    // 0x2a26c8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A26C4u, 0x2A26CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A26CCu;
label_2a26cc:
    // 0x2a26cc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a26ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a26d0: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x2a26d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2a26d4: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x2a26d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2a26d8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a26d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a26dc: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a26dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a26e0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A26E0u;
    SET_GPR_U32(ctx, 31, 0x2A26E8u);
    ctx->pc = 0x2A26E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A26E0u;
    // 0x2a26e4: 0x24c6ca08  addiu       $a2, $a2, -0x35F8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A26E0u, 0x2A26E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A26E8u;
label_2a26e8:
    // 0x2a26e8: 0x100001dc  b           . + 4 + (0x1DC << 2)
    ctx->pc = 0x2A26E8u;
    {
        const bool branch_taken_0x2a26e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A26ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A26E8u;
        // 0x2a26ec: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a26e8) {
            ctx->pc = 0x2A2E5Cu;
            goto label_2a2e5c;
        }
    }
    ctx->pc = 0x2A26F0u;
label_2a26f0:
    // 0x2a26f0: 0x3c0b4854  lui         $t3, 0x4854
    ctx->pc = 0x2a26f0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)18516 << 16));
    // 0x2a26f4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a26f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a26f8: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2a26f8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a26fc: 0x356b4350  ori         $t3, $t3, 0x4350
    ctx->pc = 0x2a26fcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)17232);
    // 0x2a2700: 0x3c024947  lui         $v0, 0x4947
    ctx->pc = 0x2a2700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18759 << 16));
    // 0x2a2704: 0x3c034343  lui         $v1, 0x4343
    ctx->pc = 0x2a2704u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17219 << 16));
    // 0x2a2708: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x2a2708u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x2a270c: 0x27ad0058  addiu       $t5, $sp, 0x58
    ctx->pc = 0x2a270cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a2710: 0x34634150  ori         $v1, $v1, 0x4150
    ctx->pc = 0x2a2710u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16720);
    // 0x2a2714: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2a2714u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2a2718: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2a2718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2a271c: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x2a271cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x2a2720: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x2a2720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x2a2724: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2a2724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2a2728: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2a2728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2a272c: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x2a272cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x2a2730: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x2a2730u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x2a2734: 0x3c0a4450  lui         $t2, 0x4450
    ctx->pc = 0x2a2734u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17488 << 16));
    // 0x2a2738: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2a2738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2a273c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a273cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a2740: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a2740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a2744: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x2a2744u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a2748: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x2a2748u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x2a274c: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x2a274cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x2a2750: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x2a2750u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2a2754: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2a2754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2a2758: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2a2758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2a275c: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x2a275cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x2a2760: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2764: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2a2764u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2a2768: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x2A2768u;
    SET_GPR_U32(ctx, 31, 0x2A2770u);
    ctx->pc = 0x2A276Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2768u;
    // 0x2a276c: 0x35084150  ori         $t0, $t0, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    goto label_2a2248;
    ctx->pc = 0x2A2770u;
label_2a2770:
    // 0x2a2770: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2a2770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a2774: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2774u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2778: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x2a2778u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a277c: 0x24c6c9a8  addiu       $a2, $a2, -0x3658
    ctx->pc = 0x2a277cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953384));
    // 0x2a2780: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2784: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2784u;
    SET_GPR_U32(ctx, 31, 0x2A278Cu);
    ctx->pc = 0x2A2788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2784u;
    // 0x2a2788: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2784u, 0x2A278Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A278Cu;
label_2a278c:
    // 0x2a278c: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x2a278cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2a2790: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2790u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2794: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2a2794u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2798: 0x24c6c9f0  addiu       $a2, $a2, -0x3610
    ctx->pc = 0x2a2798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953456));
    // 0x2a279c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a279cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a27a0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A27A0u;
    SET_GPR_U32(ctx, 31, 0x2A27A8u);
    ctx->pc = 0x2A27A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A27A0u;
    // 0x2a27a4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A27A0u, 0x2A27A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A27A8u;
label_2a27a8:
    // 0x2a27a8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a27a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a27ac: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x2a27acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2a27b0: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x2a27b0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2a27b4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a27b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a27b8: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a27b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a27bc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A27BCu;
    SET_GPR_U32(ctx, 31, 0x2A27C4u);
    ctx->pc = 0x2A27C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A27BCu;
    // 0x2a27c0: 0x24c6ca20  addiu       $a2, $a2, -0x35E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A27BCu, 0x2A27C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A27C4u;
label_2a27c4:
    // 0x2a27c4: 0x100001a5  b           . + 4 + (0x1A5 << 2)
    ctx->pc = 0x2A27C4u;
    {
        const bool branch_taken_0x2a27c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A27C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A27C4u;
        // 0x2a27c8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a27c4) {
            ctx->pc = 0x2A2E5Cu;
            goto label_2a2e5c;
        }
    }
    ctx->pc = 0x2A27CCu;
label_2a27cc:
    // 0x2a27cc: 0x3c0b4854  lui         $t3, 0x4854
    ctx->pc = 0x2a27ccu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)18516 << 16));
    // 0x2a27d0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a27d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a27d4: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2a27d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a27d8: 0x356b4350  ori         $t3, $t3, 0x4350
    ctx->pc = 0x2a27d8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)17232);
    // 0x2a27dc: 0x3c024a4e  lui         $v0, 0x4A4E
    ctx->pc = 0x2a27dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19022 << 16));
    // 0x2a27e0: 0x3c034b42  lui         $v1, 0x4B42
    ctx->pc = 0x2a27e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19266 << 16));
    // 0x2a27e4: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x2a27e4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x2a27e8: 0x27ad0058  addiu       $t5, $sp, 0x58
    ctx->pc = 0x2a27e8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a27ec: 0x34635250  ori         $v1, $v1, 0x5250
    ctx->pc = 0x2a27ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21072);
    // 0x2a27f0: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2a27f0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2a27f4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2a27f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2a27f8: 0x34424950  ori         $v0, $v0, 0x4950
    ctx->pc = 0x2a27f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18768);
    // 0x2a27fc: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x2a27fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x2a2800: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2a2800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2a2804: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2a2804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2a2808: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x2a2808u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x2a280c: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x2a280cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x2a2810: 0x3c0a4450  lui         $t2, 0x4450
    ctx->pc = 0x2a2810u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17488 << 16));
    // 0x2a2814: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2a2814u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2a2818: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a2818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a281c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a281cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a2820: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x2a2820u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a2824: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x2a2824u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x2a2828: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x2a2828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x2a282c: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x2a282cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2a2830: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2a2830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2a2834: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2a2834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2a2838: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x2a2838u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x2a283c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a283cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2840: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2a2840u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2a2844: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x2A2844u;
    SET_GPR_U32(ctx, 31, 0x2A284Cu);
    ctx->pc = 0x2A2848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2844u;
    // 0x2a2848: 0x35084150  ori         $t0, $t0, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    goto label_2a2248;
    ctx->pc = 0x2A284Cu;
label_2a284c:
    // 0x2a284c: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2a284cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a2850: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2850u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2854: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x2a2854u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a2858: 0x24c6c9a8  addiu       $a2, $a2, -0x3658
    ctx->pc = 0x2a2858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953384));
    // 0x2a285c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a285cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2860: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2860u;
    SET_GPR_U32(ctx, 31, 0x2A2868u);
    ctx->pc = 0x2A2864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2860u;
    // 0x2a2864: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2860u, 0x2A2868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2868u;
label_2a2868:
    // 0x2a2868: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x2a2868u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2a286c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a286cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2870: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2a2870u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2874: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2A2874u;
    {
        const bool branch_taken_0x2a2874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2874u;
        // 0x2a2878: 0x24c6ca38  addiu       $a2, $a2, -0x35C8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2874) {
            ctx->pc = 0x2A2928u;
            goto label_2a2928;
        }
    }
    ctx->pc = 0x2A287Cu;
label_2a287c:
    // 0x2a287c: 0x3c0b4854  lui         $t3, 0x4854
    ctx->pc = 0x2a287cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)18516 << 16));
    // 0x2a2880: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a2880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a2884: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2a2884u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a2888: 0x356b4350  ori         $t3, $t3, 0x4350
    ctx->pc = 0x2a2888u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)17232);
    // 0x2a288c: 0x3c024b42  lui         $v0, 0x4B42
    ctx->pc = 0x2a288cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19266 << 16));
    // 0x2a2890: 0x3c034b42  lui         $v1, 0x4B42
    ctx->pc = 0x2a2890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19266 << 16));
    // 0x2a2894: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x2a2894u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x2a2898: 0x27ad0058  addiu       $t5, $sp, 0x58
    ctx->pc = 0x2a2898u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a289c: 0x34635250  ori         $v1, $v1, 0x5250
    ctx->pc = 0x2a289cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21072);
    // 0x2a28a0: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2a28a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2a28a4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2a28a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2a28a8: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x2a28a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x2a28ac: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x2a28acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x2a28b0: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2a28b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2a28b4: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2a28b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2a28b8: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x2a28b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x2a28bc: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x2a28bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x2a28c0: 0x3c0a4450  lui         $t2, 0x4450
    ctx->pc = 0x2a28c0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17488 << 16));
    // 0x2a28c4: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2a28c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2a28c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a28c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a28cc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a28ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a28d0: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x2a28d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a28d4: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x2a28d4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x2a28d8: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x2a28d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x2a28dc: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x2a28dcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2a28e0: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2a28e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2a28e4: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2a28e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2a28e8: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x2a28e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x2a28ec: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a28ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a28f0: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2a28f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2a28f4: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x2A28F4u;
    SET_GPR_U32(ctx, 31, 0x2A28FCu);
    ctx->pc = 0x2A28F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A28F4u;
    // 0x2a28f8: 0x35084150  ori         $t0, $t0, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    goto label_2a2248;
    ctx->pc = 0x2A28FCu;
label_2a28fc:
    // 0x2a28fc: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2a28fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a2900: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2900u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2904: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x2a2904u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a2908: 0x24c6c9a8  addiu       $a2, $a2, -0x3658
    ctx->pc = 0x2a2908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953384));
    // 0x2a290c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a290cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2910: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2910u;
    SET_GPR_U32(ctx, 31, 0x2A2918u);
    ctx->pc = 0x2A2914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2910u;
    // 0x2a2914: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2910u, 0x2A2918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2918u;
label_2a2918:
    // 0x2a2918: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x2a2918u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2a291c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a291cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2920: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2a2920u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2924: 0x24c6ca68  addiu       $a2, $a2, -0x3598
    ctx->pc = 0x2a2924u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953576));
label_2a2928:
    // 0x2a2928: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a2928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a292c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A292Cu;
    SET_GPR_U32(ctx, 31, 0x2A2934u);
    ctx->pc = 0x2A2930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A292Cu;
    // 0x2a2930: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A292Cu, 0x2A2934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2934u;
label_2a2934:
    // 0x2a2934: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2934u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2938: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x2a2938u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2a293c: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x2a293cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2a2940: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2944: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a2944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a2948: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2948u;
    SET_GPR_U32(ctx, 31, 0x2A2950u);
    ctx->pc = 0x2A294Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2948u;
    // 0x2a294c: 0x24c6ca50  addiu       $a2, $a2, -0x35B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2948u, 0x2A2950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2950u;
label_2a2950:
    // 0x2a2950: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x2A2950u;
    {
        const bool branch_taken_0x2a2950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2950u;
        // 0x2a2954: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2950) {
            ctx->pc = 0x2A2E5Cu;
            goto label_2a2e5c;
        }
    }
    ctx->pc = 0x2A2958u;
label_2a2958:
    // 0x2a2958: 0x3c0b4a4e  lui         $t3, 0x4A4E
    ctx->pc = 0x2a2958u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)19022 << 16));
    // 0x2a295c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a295cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a2960: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2a2960u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a2964: 0x356b4950  ori         $t3, $t3, 0x4950
    ctx->pc = 0x2a2964u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18768);
    // 0x2a2968: 0x3c024b42  lui         $v0, 0x4B42
    ctx->pc = 0x2a2968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19266 << 16));
    // 0x2a296c: 0x3c034b42  lui         $v1, 0x4B42
    ctx->pc = 0x2a296cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19266 << 16));
    // 0x2a2970: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x2a2970u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x2a2974: 0x27ad0058  addiu       $t5, $sp, 0x58
    ctx->pc = 0x2a2974u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a2978: 0x34635250  ori         $v1, $v1, 0x5250
    ctx->pc = 0x2a2978u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21072);
    // 0x2a297c: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2a297cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2a2980: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2a2980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2a2984: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x2a2984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x2a2988: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x2a2988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x2a298c: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2a298cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2a2990: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2a2990u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2a2994: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x2a2994u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x2a2998: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x2a2998u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x2a299c: 0x3c0a5254  lui         $t2, 0x5254
    ctx->pc = 0x2a299cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)21076 << 16));
    // 0x2a29a0: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2a29a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2a29a4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a29a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a29a8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a29a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a29ac: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x2a29acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a29b0: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x2a29b0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x2a29b4: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x2a29b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x2a29b8: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x2a29b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2a29bc: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2a29bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2a29c0: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2a29c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2a29c4: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x2a29c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x2a29c8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a29c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a29cc: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2a29ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2a29d0: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x2A29D0u;
    SET_GPR_U32(ctx, 31, 0x2A29D8u);
    ctx->pc = 0x2A29D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A29D0u;
    // 0x2a29d4: 0x35084150  ori         $t0, $t0, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    goto label_2a2248;
    ctx->pc = 0x2A29D8u;
label_2a29d8:
    // 0x2a29d8: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2a29d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a29dc: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a29dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a29e0: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x2a29e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a29e4: 0x24c6c9a8  addiu       $a2, $a2, -0x3658
    ctx->pc = 0x2a29e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953384));
    // 0x2a29e8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a29e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a29ec: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A29ECu;
    SET_GPR_U32(ctx, 31, 0x2A29F4u);
    ctx->pc = 0x2A29F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A29ECu;
    // 0x2a29f0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A29ECu, 0x2A29F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A29F4u;
label_2a29f4:
    // 0x2a29f4: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x2a29f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2a29f8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a29f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a29fc: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2a29fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2a00: 0x24c6ca80  addiu       $a2, $a2, -0x3580
    ctx->pc = 0x2a2a00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953600));
    // 0x2a2a04: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a2a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2a08: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2A08u;
    SET_GPR_U32(ctx, 31, 0x2A2A10u);
    ctx->pc = 0x2A2A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2A08u;
    // 0x2a2a0c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2A08u, 0x2A2A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2A10u;
label_2a2a10:
    // 0x2a2a10: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2a10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2a14: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x2a2a14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2a2a18: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x2a2a18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2a2a1c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2a20: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a2a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a2a24: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2A24u;
    SET_GPR_U32(ctx, 31, 0x2A2A2Cu);
    ctx->pc = 0x2A2A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2A24u;
    // 0x2a2a28: 0x24c6ca98  addiu       $a2, $a2, -0x3568 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2A24u, 0x2A2A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2A2Cu;
label_2a2a2c:
    // 0x2a2a2c: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x2A2A2Cu;
    {
        const bool branch_taken_0x2a2a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2A2Cu;
        // 0x2a2a30: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2a2c) {
            ctx->pc = 0x2A2E5Cu;
            goto label_2a2e5c;
        }
    }
    ctx->pc = 0x2A2A34u;
label_2a2a34:
    // 0x2a2a34: 0x3c0b4a4e  lui         $t3, 0x4A4E
    ctx->pc = 0x2a2a34u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)19022 << 16));
    // 0x2a2a38: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a2a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a2a3c: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2a2a3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a2a40: 0x356b4950  ori         $t3, $t3, 0x4950
    ctx->pc = 0x2a2a40u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18768);
    // 0x2a2a44: 0x3c024b41  lui         $v0, 0x4B41
    ctx->pc = 0x2a2a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19265 << 16));
    // 0x2a2a48: 0x3c034343  lui         $v1, 0x4343
    ctx->pc = 0x2a2a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17219 << 16));
    // 0x2a2a4c: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x2a2a4cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x2a2a50: 0x27ad0058  addiu       $t5, $sp, 0x58
    ctx->pc = 0x2a2a50u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a2a54: 0x34634150  ori         $v1, $v1, 0x4150
    ctx->pc = 0x2a2a54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16720);
    // 0x2a2a58: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2a2a58u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2a2a5c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2a2a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2a2a60: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x2a2a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x2a2a64: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x2a2a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x2a2a68: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2a2a68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2a2a6c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2a2a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2a2a70: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x2a2a70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x2a2a74: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x2a2a74u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x2a2a78: 0x3c0a5254  lui         $t2, 0x5254
    ctx->pc = 0x2a2a78u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)21076 << 16));
    // 0x2a2a7c: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2a2a7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2a2a80: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a2a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a2a84: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a2a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a2a88: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x2a2a88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a2a8c: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x2a2a8cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x2a2a90: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x2a2a90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x2a2a94: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x2a2a94u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2a2a98: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2a2a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2a2a9c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2a2a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2a2aa0: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x2a2aa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x2a2aa4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2aa8: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2a2aa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2a2aac: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x2A2AACu;
    SET_GPR_U32(ctx, 31, 0x2A2AB4u);
    ctx->pc = 0x2A2AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2AACu;
    // 0x2a2ab0: 0x35084150  ori         $t0, $t0, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    goto label_2a2248;
    ctx->pc = 0x2A2AB4u;
label_2a2ab4:
    // 0x2a2ab4: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2a2ab4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a2ab8: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2abc: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x2a2abcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a2ac0: 0x24c6c9a8  addiu       $a2, $a2, -0x3658
    ctx->pc = 0x2a2ac0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953384));
    // 0x2a2ac4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2ac4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ac8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2AC8u;
    SET_GPR_U32(ctx, 31, 0x2A2AD0u);
    ctx->pc = 0x2A2ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2AC8u;
    // 0x2a2acc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2AC8u, 0x2A2AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2AD0u;
label_2a2ad0:
    // 0x2a2ad0: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x2a2ad0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2a2ad4: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2ad8: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2a2ad8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2adc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2A2ADCu;
    {
        const bool branch_taken_0x2a2adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2ADCu;
        // 0x2a2ae0: 0x24c6cab0  addiu       $a2, $a2, -0x3550 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2adc) {
            ctx->pc = 0x2A2B90u;
            goto label_2a2b90;
        }
    }
    ctx->pc = 0x2A2AE4u;
label_2a2ae4:
    // 0x2a2ae4: 0x3c0b4a4e  lui         $t3, 0x4A4E
    ctx->pc = 0x2a2ae4u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)19022 << 16));
    // 0x2a2ae8: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a2ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a2aec: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2a2aecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a2af0: 0x356b4950  ori         $t3, $t3, 0x4950
    ctx->pc = 0x2a2af0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18768);
    // 0x2a2af4: 0x3c024b41  lui         $v0, 0x4B41
    ctx->pc = 0x2a2af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19265 << 16));
    // 0x2a2af8: 0x3c034343  lui         $v1, 0x4343
    ctx->pc = 0x2a2af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17219 << 16));
    // 0x2a2afc: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x2a2afcu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x2a2b00: 0x27ad0058  addiu       $t5, $sp, 0x58
    ctx->pc = 0x2a2b00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a2b04: 0x34634150  ori         $v1, $v1, 0x4150
    ctx->pc = 0x2a2b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16720);
    // 0x2a2b08: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2a2b08u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2a2b0c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2a2b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2a2b10: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x2a2b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x2a2b14: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x2a2b14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x2a2b18: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2a2b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2a2b1c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2a2b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2a2b20: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x2a2b20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x2a2b24: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x2a2b24u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x2a2b28: 0x3c0a4450  lui         $t2, 0x4450
    ctx->pc = 0x2a2b28u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17488 << 16));
    // 0x2a2b2c: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2a2b2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2a2b30: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a2b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a2b34: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a2b34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a2b38: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x2a2b38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a2b3c: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x2a2b3cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x2a2b40: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x2a2b40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x2a2b44: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x2a2b44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2a2b48: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2a2b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2a2b4c: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2a2b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2a2b50: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x2a2b50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x2a2b54: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2b54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2b58: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2a2b58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2a2b5c: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x2A2B5Cu;
    SET_GPR_U32(ctx, 31, 0x2A2B64u);
    ctx->pc = 0x2A2B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2B5Cu;
    // 0x2a2b60: 0x35084150  ori         $t0, $t0, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    goto label_2a2248;
    ctx->pc = 0x2A2B64u;
label_2a2b64:
    // 0x2a2b64: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2a2b64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a2b68: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2b68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2b6c: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x2a2b6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a2b70: 0x24c6c9a8  addiu       $a2, $a2, -0x3658
    ctx->pc = 0x2a2b70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953384));
    // 0x2a2b74: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2b78: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2B78u;
    SET_GPR_U32(ctx, 31, 0x2A2B80u);
    ctx->pc = 0x2A2B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2B78u;
    // 0x2a2b7c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2B78u, 0x2A2B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2B80u;
label_2a2b80:
    // 0x2a2b80: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x2a2b80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2a2b84: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2b84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2b88: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2a2b88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2b8c: 0x24c6cae0  addiu       $a2, $a2, -0x3520
    ctx->pc = 0x2a2b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953696));
label_2a2b90:
    // 0x2a2b90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a2b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2b94: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2B94u;
    SET_GPR_U32(ctx, 31, 0x2A2B9Cu);
    ctx->pc = 0x2A2B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2B94u;
    // 0x2a2b98: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2B94u, 0x2A2B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2B9Cu;
label_2a2b9c:
    // 0x2a2b9c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2ba0: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x2a2ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2a2ba4: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x2a2ba4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2a2ba8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2bac: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a2bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a2bb0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2BB0u;
    SET_GPR_U32(ctx, 31, 0x2A2BB8u);
    ctx->pc = 0x2A2BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2BB0u;
    // 0x2a2bb4: 0x24c6cac8  addiu       $a2, $a2, -0x3538 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2BB0u, 0x2A2BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2BB8u;
label_2a2bb8:
    // 0x2a2bb8: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x2A2BB8u;
    {
        const bool branch_taken_0x2a2bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2BB8u;
        // 0x2a2bbc: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2bb8) {
            ctx->pc = 0x2A2E5Cu;
            goto label_2a2e5c;
        }
    }
    ctx->pc = 0x2A2BC0u;
label_2a2bc0:
    // 0x2a2bc0: 0x3c0b4a4e  lui         $t3, 0x4A4E
    ctx->pc = 0x2a2bc0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)19022 << 16));
    // 0x2a2bc4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a2bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a2bc8: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2a2bc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a2bcc: 0x356b4950  ori         $t3, $t3, 0x4950
    ctx->pc = 0x2a2bccu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18768);
    // 0x2a2bd0: 0x3c024343  lui         $v0, 0x4343
    ctx->pc = 0x2a2bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17219 << 16));
    // 0x2a2bd4: 0x3c034947  lui         $v1, 0x4947
    ctx->pc = 0x2a2bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18759 << 16));
    // 0x2a2bd8: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x2a2bd8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x2a2bdc: 0x27ad0058  addiu       $t5, $sp, 0x58
    ctx->pc = 0x2a2bdcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a2be0: 0x34634150  ori         $v1, $v1, 0x4150
    ctx->pc = 0x2a2be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16720);
    // 0x2a2be4: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2a2be4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2a2be8: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2a2be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2a2bec: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x2a2becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x2a2bf0: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x2a2bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x2a2bf4: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2a2bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2a2bf8: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2a2bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2a2bfc: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x2a2bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x2a2c00: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x2a2c00u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x2a2c04: 0x3c0a4450  lui         $t2, 0x4450
    ctx->pc = 0x2a2c04u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17488 << 16));
    // 0x2a2c08: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2a2c08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2a2c0c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a2c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a2c10: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a2c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a2c14: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x2a2c14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a2c18: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x2a2c18u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x2a2c1c: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x2a2c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x2a2c20: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x2a2c20u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2a2c24: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2a2c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2a2c28: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2a2c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2a2c2c: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x2a2c2cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x2a2c30: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2c34: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2a2c34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2a2c38: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x2A2C38u;
    SET_GPR_U32(ctx, 31, 0x2A2C40u);
    ctx->pc = 0x2A2C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2C38u;
    // 0x2a2c3c: 0x35084150  ori         $t0, $t0, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    goto label_2a2248;
    ctx->pc = 0x2A2C40u;
label_2a2c40:
    // 0x2a2c40: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2a2c40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a2c44: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2c44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2c48: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x2a2c48u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a2c4c: 0x24c6c9a8  addiu       $a2, $a2, -0x3658
    ctx->pc = 0x2a2c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953384));
    // 0x2a2c50: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2c54: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2C54u;
    SET_GPR_U32(ctx, 31, 0x2A2C5Cu);
    ctx->pc = 0x2A2C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2C54u;
    // 0x2a2c58: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2C54u, 0x2A2C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2C5Cu;
label_2a2c5c:
    // 0x2a2c5c: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x2a2c5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2a2c60: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2c60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2c64: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2a2c64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2c68: 0x24c6caf8  addiu       $a2, $a2, -0x3508
    ctx->pc = 0x2a2c68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953720));
    // 0x2a2c6c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a2c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2c70: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2C70u;
    SET_GPR_U32(ctx, 31, 0x2A2C78u);
    ctx->pc = 0x2A2C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2C70u;
    // 0x2a2c74: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2C70u, 0x2A2C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2C78u;
label_2a2c78:
    // 0x2a2c78: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2c78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2c7c: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x2a2c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2a2c80: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x2a2c80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2a2c84: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2c84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2c88: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a2c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a2c8c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2C8Cu;
    SET_GPR_U32(ctx, 31, 0x2A2C94u);
    ctx->pc = 0x2A2C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2C8Cu;
    // 0x2a2c90: 0x24c6cb10  addiu       $a2, $a2, -0x34F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2C8Cu, 0x2A2C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2C94u;
label_2a2c94:
    // 0x2a2c94: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x2A2C94u;
    {
        const bool branch_taken_0x2a2c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2C94u;
        // 0x2a2c98: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2c94) {
            ctx->pc = 0x2A2E5Cu;
            goto label_2a2e5c;
        }
    }
    ctx->pc = 0x2A2C9Cu;
label_2a2c9c:
    // 0x2a2c9c: 0x3c0b4b41  lui         $t3, 0x4B41
    ctx->pc = 0x2a2c9cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)19265 << 16));
    // 0x2a2ca0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x2a2ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a2ca4: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x2a2ca4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a2ca8: 0x356b5450  ori         $t3, $t3, 0x5450
    ctx->pc = 0x2a2ca8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21584);
    // 0x2a2cac: 0x3c024343  lui         $v0, 0x4343
    ctx->pc = 0x2a2cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17219 << 16));
    // 0x2a2cb0: 0x3c034947  lui         $v1, 0x4947
    ctx->pc = 0x2a2cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18759 << 16));
    // 0x2a2cb4: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x2a2cb4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x2a2cb8: 0x27ad0058  addiu       $t5, $sp, 0x58
    ctx->pc = 0x2a2cb8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x2a2cbc: 0x34634150  ori         $v1, $v1, 0x4150
    ctx->pc = 0x2a2cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16720);
    // 0x2a2cc0: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2a2cc0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2a2cc4: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x2a2cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x2a2cc8: 0x34424150  ori         $v0, $v0, 0x4150
    ctx->pc = 0x2a2cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16720);
    // 0x2a2ccc: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x2a2cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x2a2cd0: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2a2cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2a2cd4: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x2a2cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2a2cd8: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x2a2cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x2a2cdc: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x2a2cdcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x2a2ce0: 0x3c0a4450  lui         $t2, 0x4450
    ctx->pc = 0x2a2ce0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17488 << 16));
    // 0x2a2ce4: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2a2ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2a2ce8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a2ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a2cec: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a2cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a2cf0: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x2a2cf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a2cf4: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x2a2cf4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x2a2cf8: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x2a2cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x2a2cfc: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x2a2cfcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2a2d00: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2a2d00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2a2d04: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2a2d04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2a2d08: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x2a2d08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x2a2d0c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2d10: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2a2d10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2a2d14: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x2A2D14u;
    SET_GPR_U32(ctx, 31, 0x2A2D1Cu);
    ctx->pc = 0x2A2D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2D14u;
    // 0x2a2d18: 0x35084150  ori         $t0, $t0, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    goto label_2a2248;
    ctx->pc = 0x2A2D1Cu;
label_2a2d1c:
    // 0x2a2d1c: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2a2d1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a2d20: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2d20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2d24: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x2a2d24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a2d28: 0x24c6c9a8  addiu       $a2, $a2, -0x3658
    ctx->pc = 0x2a2d28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953384));
    // 0x2a2d2c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2d30: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2D30u;
    SET_GPR_U32(ctx, 31, 0x2A2D38u);
    ctx->pc = 0x2A2D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2D30u;
    // 0x2a2d34: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2D30u, 0x2A2D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2D38u;
label_2a2d38:
    // 0x2a2d38: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x2a2d38u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2a2d3c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2d40: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2a2d40u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2d44: 0x24c6caf8  addiu       $a2, $a2, -0x3508
    ctx->pc = 0x2a2d44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953720));
    // 0x2a2d48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a2d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2d4c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2D4Cu;
    SET_GPR_U32(ctx, 31, 0x2A2D54u);
    ctx->pc = 0x2A2D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2D4Cu;
    // 0x2a2d50: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2D4Cu, 0x2A2D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2D54u;
label_2a2d54:
    // 0x2a2d54: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2d54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2d58: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x2a2d58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2a2d5c: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x2a2d5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2a2d60: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2d60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2d64: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a2d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a2d68: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2D68u;
    SET_GPR_U32(ctx, 31, 0x2A2D70u);
    ctx->pc = 0x2A2D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2D68u;
    // 0x2a2d6c: 0x24c6cb28  addiu       $a2, $a2, -0x34D8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2D68u, 0x2A2D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2D70u;
label_2a2d70:
    // 0x2a2d70: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x2A2D70u;
    {
        const bool branch_taken_0x2a2d70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2D70u;
        // 0x2a2d74: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2d70) {
            ctx->pc = 0x2A2E5Cu;
            goto label_2a2e5c;
        }
    }
    ctx->pc = 0x2A2D78u;
label_2a2d78:
    // 0x2a2d78: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x2a2d78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2a2d7c: 0x27ab0054  addiu       $t3, $sp, 0x54
    ctx->pc = 0x2a2d7cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2a2d80: 0x3c024341  lui         $v0, 0x4341
    ctx->pc = 0x2a2d80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17217 << 16));
    // 0x2a2d84: 0x3c034a4e  lui         $v1, 0x4A4E
    ctx->pc = 0x2a2d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19022 << 16));
    // 0x2a2d88: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x2a2d88u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x2a2d8c: 0x34634950  ori         $v1, $v1, 0x4950
    ctx->pc = 0x2a2d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18768);
    // 0x2a2d90: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2a2d90u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2a2d94: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x2a2d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x2a2d98: 0xafab0018  sw          $t3, 0x18($sp)
    ctx->pc = 0x2a2d98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 11));
    // 0x2a2d9c: 0x34424b50  ori         $v0, $v0, 0x4B50
    ctx->pc = 0x2a2d9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19280);
    // 0x2a2da0: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x2a2da0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x2a2da4: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x2a2da4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x2a2da8: 0x3c085257  lui         $t0, 0x5257
    ctx->pc = 0x2a2da8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21079 << 16));
    // 0x2a2dac: 0x3c0a5250  lui         $t2, 0x5250
    ctx->pc = 0x2a2dacu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)21072 << 16));
    // 0x2a2db0: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2a2db0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2a2db4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2a2db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2a2db8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x2a2db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x2a2dbc: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x2a2dbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2a2dc0: 0x354a4b50  ori         $t2, $t2, 0x4B50
    ctx->pc = 0x2a2dc0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)19280);
    // 0x2a2dc4: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x2a2dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x2a2dc8: 0x27ab004c  addiu       $t3, $sp, 0x4C
    ctx->pc = 0x2a2dc8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2a2dcc: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x2a2dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x2a2dd0: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2a2dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x2a2dd4: 0x34c64f50  ori         $a2, $a2, 0x4F50
    ctx->pc = 0x2a2dd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    // 0x2a2dd8: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2a2dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2a2ddc: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2de0: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x2a2de0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x2a2de4: 0xc0a8892  jal         func_2A2248
    ctx->pc = 0x2A2DE4u;
    SET_GPR_U32(ctx, 31, 0x2A2DECu);
    ctx->pc = 0x2A2DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2DE4u;
    // 0x2a2de8: 0x35084150  ori         $t0, $t0, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A2248u;
    goto label_2a2248;
    ctx->pc = 0x2A2DECu;
label_2a2dec:
    // 0x2a2dec: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x2a2decu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x2a2df0: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2df0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2df4: 0x8fa80048  lw          $t0, 0x48($sp)
    ctx->pc = 0x2a2df4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a2df8: 0x24c6c9a8  addiu       $a2, $a2, -0x3658
    ctx->pc = 0x2a2df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953384));
    // 0x2a2dfc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2dfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2e00: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2E00u;
    SET_GPR_U32(ctx, 31, 0x2A2E08u);
    ctx->pc = 0x2A2E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2E00u;
    // 0x2a2e04: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2E00u, 0x2A2E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2E08u;
label_2a2e08:
    // 0x2a2e08: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x2a2e08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x2a2e0c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a2e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a2e10: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x2a2e10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2e14: 0x24c6cb40  addiu       $a2, $a2, -0x34C0
    ctx->pc = 0x2a2e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953792));
    // 0x2a2e18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a2e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2e1c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2E1Cu;
    SET_GPR_U32(ctx, 31, 0x2A2E24u);
    ctx->pc = 0x2A2E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2E1Cu;
    // 0x2a2e20: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2E1Cu, 0x2A2E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2E24u;
label_2a2e24:
    // 0x2a2e24: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a2e24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a2e28: 0x8fa70054  lw          $a3, 0x54($sp)
    ctx->pc = 0x2a2e28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x2a2e2c: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x2a2e2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x2a2e30: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a2e30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2e34: 0x8fa4005c  lw          $a0, 0x5C($sp)
    ctx->pc = 0x2a2e34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x2a2e38: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A2E38u;
    SET_GPR_U32(ctx, 31, 0x2A2E40u);
    ctx->pc = 0x2A2E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2E38u;
    // 0x2a2e3c: 0x24c6d638  addiu       $a2, $a2, -0x29C8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A2E38u, 0x2A2E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2E40u;
label_2a2e40:
    // 0x2a2e40: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A2E40u;
    {
        const bool branch_taken_0x2a2e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2E40u;
        // 0x2a2e44: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2e40) {
            ctx->pc = 0x2A2E5Cu;
            goto label_2a2e5c;
        }
    }
    ctx->pc = 0x2A2E48u;
label_2a2e48:
    // 0x2a2e48: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a2e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2e4c: 0x24a5b838  addiu       $a1, $a1, -0x47C8
    ctx->pc = 0x2a2e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    // 0x2a2e50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2E50u;
    SET_GPR_U32(ctx, 31, 0x2A2E58u);
    ctx->pc = 0x2A2E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2E50u;
    // 0x2a2e54: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2E50u, 0x2A2E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2E58u;
label_2a2e58:
    // 0x2a2e58: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x2a2e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_2a2e5c:
    // 0x2a2e5c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x2a2e5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a2e60: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x2a2e60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a2e64: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x2a2e64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a2e68: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x2a2e68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a2e6c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x2a2e6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a2e70: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x2a2e70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a2e74: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2a2e74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a2e78: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x2a2e78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a2e7c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2a2e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a2e80: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2E80u;
        // 0x2a2e84: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A2E88u;
    // 0x2a2e88: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2a2e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2a2e8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a2e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a2e90: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2a2e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2a2e94: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2a2e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2a2e98: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a2e98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2e9c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2a2e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2a2ea0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2a2ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2a2ea4: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x2a2ea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ea8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2a2ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2a2eac: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2a2eacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2eb0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2a2eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2a2eb4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2a2eb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2eb8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2a2eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x2a2ebc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x2a2ebcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ec0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2a2ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x2a2ec4: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x2a2ec4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ec8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x2a2ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x2a2ecc: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x2a2eccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ed0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a2ed0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a2ed4: 0x8fbe00b0  lw          $fp, 0xB0($sp)
    ctx->pc = 0x2a2ed4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a2ed8: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2A2ED8u;
    {
        const bool branch_taken_0x2a2ed8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A2EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2ED8u;
        // 0x2a2edc: 0x8fb100b8  lw          $s1, 0xB8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2ed8) {
            ctx->pc = 0x2A2F2Cu;
            goto label_2a2f2c;
        }
    }
    ctx->pc = 0x2A2EE0u;
    // 0x2a2ee0: 0xafbe0000  sw          $fp, 0x0($sp)
    ctx->pc = 0x2a2ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 30));
    // 0x2a2ee4: 0xc0a858a  jal         func_2A1628
    ctx->pc = 0x2A2EE4u;
    SET_GPR_U32(ctx, 31, 0x2A2EECu);
    ctx->pc = 0x2A2EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2EE4u;
    // 0x2a2ee8: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A1628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A1628u, 0x2A2EE4u, 0x2A2EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2EECu;
label_2a2eec:
    // 0x2a2eec: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2eecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2ef0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2ef0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ef4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a2ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2ef8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2EF8u;
    SET_GPR_U32(ctx, 31, 0x2A2F00u);
    ctx->pc = 0x2A2EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2EF8u;
    // 0x2a2efc: 0x24a5cbb8  addiu       $a1, $a1, -0x3448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2EF8u, 0x2A2F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F00u;
label_2a2f00:
    // 0x2a2f00: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a2f00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a2f04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F08u;
    SET_GPR_U32(ctx, 31, 0x2A2F10u);
    ctx->pc = 0x2A2F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F08u;
    // 0x2a2f0c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F08u, 0x2A2F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F10u;
label_2a2f10:
    // 0x2a2f10: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a2f10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a2f14: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a2f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f18: 0x24a5d500  addiu       $a1, $a1, -0x2B00
    ctx->pc = 0x2a2f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956288));
    // 0x2a2f1c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F1Cu;
    SET_GPR_U32(ctx, 31, 0x2A2F24u);
    ctx->pc = 0x2A2F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F1Cu;
    // 0x2a2f20: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F1Cu, 0x2A2F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F24u;
label_2a2f24:
    // 0x2a2f24: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2A2F24u;
    {
        const bool branch_taken_0x2a2f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A2F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2F24u;
        // 0x2a2f28: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a2f24) {
            ctx->pc = 0x2A2FC0u;
            goto label_2a2fc0;
        }
    }
    ctx->pc = 0x2A2F2Cu;
label_2a2f2c:
    // 0x2a2f2c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2f30: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a2f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F38u;
    SET_GPR_U32(ctx, 31, 0x2A2F40u);
    ctx->pc = 0x2A2F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F38u;
    // 0x2a2f3c: 0x24a5cbb8  addiu       $a1, $a1, -0x3448 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F38u, 0x2A2F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F40u;
label_2a2f40:
    // 0x2a2f40: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a2f40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a2f44: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f48: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a2f48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a2f4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a2f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F50u;
    SET_GPR_U32(ctx, 31, 0x2A2F58u);
    ctx->pc = 0x2A2F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F50u;
    // 0x2a2f54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F50u, 0x2A2F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F58u;
label_2a2f58:
    // 0x2a2f58: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2f58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2f5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a2f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f64: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F64u;
    SET_GPR_U32(ctx, 31, 0x2A2F6Cu);
    ctx->pc = 0x2A2F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F64u;
    // 0x2a2f68: 0x24a5b838  addiu       $a1, $a1, -0x47C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F64u, 0x2A2F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F6Cu;
label_2a2f6c:
    // 0x2a2f6c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a2f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F74u;
    SET_GPR_U32(ctx, 31, 0x2A2F7Cu);
    ctx->pc = 0x2A2F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F74u;
    // 0x2a2f78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F74u, 0x2A2F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F7Cu;
label_2a2f7c:
    // 0x2a2f7c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f80: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a2f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f84: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F84u;
    SET_GPR_U32(ctx, 31, 0x2A2F8Cu);
    ctx->pc = 0x2A2F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F84u;
    // 0x2a2f88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F84u, 0x2A2F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F8Cu;
label_2a2f8c:
    // 0x2a2f8c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f90: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a2f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2f94: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2F94u;
    SET_GPR_U32(ctx, 31, 0x2A2F9Cu);
    ctx->pc = 0x2A2F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2F94u;
    // 0x2a2f98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2F94u, 0x2A2F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2F9Cu;
label_2a2f9c:
    // 0x2a2f9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a2f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2fa0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a2fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2fa4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2FA4u;
    SET_GPR_U32(ctx, 31, 0x2A2FACu);
    ctx->pc = 0x2A2FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2FA4u;
    // 0x2a2fa8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2FA4u, 0x2A2FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2FACu;
label_2a2fac:
    // 0x2a2fac: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a2facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2fb0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a2fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2fb4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A2FB4u;
    SET_GPR_U32(ctx, 31, 0x2A2FBCu);
    ctx->pc = 0x2A2FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2FB4u;
    // 0x2a2fb8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A2FB4u, 0x2A2FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2FBCu;
label_2a2fbc:
    // 0x2a2fbc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2a2fbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2a2fc0:
    // 0x2a2fc0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2a2fc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a2fc4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2a2fc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a2fc8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2a2fc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a2fcc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2a2fccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a2fd0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2a2fd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a2fd4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2a2fd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a2fd8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2a2fd8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a2fdc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2a2fdcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a2fe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a2fe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a2fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2FE4u;
        // 0x2a2fe8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A2FECu;
    // 0x2a2fec: 0x0  nop
    ctx->pc = 0x2a2fecu;
    // NOP
    // 0x2a2ff0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2a2ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2a2ff4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2a2ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2a2ff8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2a2ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2a2ffc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2a2ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2a3000: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2a3000u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3004: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2a3004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2a3008: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2a3008u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a300c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2a300cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2a3010: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x2a3010u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3014: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2a3014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2a3018: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x2a3018u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a301c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2a301cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2a3020: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x2a3020u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3024: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2a3024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x2a3028: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x2a3028u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a302c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2a302cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2a3030: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x2a3030u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a3034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a3038: 0xc0a9456  jal         func_2A5158
    ctx->pc = 0x2A3038u;
    SET_GPR_U32(ctx, 31, 0x2A3040u);
    ctx->pc = 0x2A303Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3038u;
    // 0x2a303c: 0x8fb100a8  lw          $s1, 0xA8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5158u, 0x2A3038u, 0x2A3040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3040u;
label_2a3040:
    // 0x2a3040: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a3040u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3044: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a3044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a3048: 0x5202001f  beql        $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2A3048u;
    {
        const bool branch_taken_0x2a3048 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a3048) {
            ctx->pc = 0x2A304Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A3048u;
            // 0x2a304c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A30C8u;
            goto label_2a30c8;
        }
    }
    ctx->pc = 0x2A3050u;
    // 0x2a3050: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a3050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3054: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a3054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3058: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2A3058u;
    SET_GPR_U32(ctx, 31, 0x2A3060u);
    ctx->pc = 0x2A305Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3058u;
    // 0x2a305c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2A3058u, 0x2A3060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3060u;
label_2a3060:
    // 0x2a3060: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a3060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3064: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a3064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3068: 0xc1b880e  jal         func_6E2038
    ctx->pc = 0x2A3068u;
    SET_GPR_U32(ctx, 31, 0x2A3070u);
    ctx->pc = 0x2A306Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3068u;
    // 0x2a306c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2038u, 0x2A3068u, 0x2A3070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3070u;
label_2a3070:
    // 0x2a3070: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2a3070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3074: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2a3074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a3078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a307c: 0xc1b88a2  jal         func_6E2288
    ctx->pc = 0x2A307Cu;
    SET_GPR_U32(ctx, 31, 0x2A3084u);
    ctx->pc = 0x2A3080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A307Cu;
    // 0x2a3080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2288u, 0x2A307Cu, 0x2A3084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3084u;
label_2a3084:
    // 0x2a3084: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2a3084u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3088: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a3088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a308c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a308cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3090: 0xc1b88a2  jal         func_6E2288
    ctx->pc = 0x2A3090u;
    SET_GPR_U32(ctx, 31, 0x2A3098u);
    ctx->pc = 0x2A3094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3090u;
    // 0x2a3094: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2288u, 0x2A3090u, 0x2A3098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3098u;
label_2a3098:
    // 0x2a3098: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3098u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a309c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a309cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2a30a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a30a4: 0xc1b88a2  jal         func_6E2288
    ctx->pc = 0x2A30A4u;
    SET_GPR_U32(ctx, 31, 0x2A30ACu);
    ctx->pc = 0x2A30A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A30A4u;
    // 0x2a30a8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2288u, 0x2A30A4u, 0x2A30ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A30ACu;
label_2a30ac:
    // 0x2a30ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a30acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30b0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2a30b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30b4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2a30b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a30b8: 0xc1b88a2  jal         func_6E2288
    ctx->pc = 0x2A30B8u;
    SET_GPR_U32(ctx, 31, 0x2A30C0u);
    ctx->pc = 0x2A30BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A30B8u;
    // 0x2a30bc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2288u, 0x2A30B8u, 0x2A30C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A30C0u;
label_2a30c0:
    // 0x2a30c0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2A30C0u;
    {
        const bool branch_taken_0x2a30c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A30C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A30C0u;
        // 0x2a30c4: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a30c0) {
            ctx->pc = 0x2A3134u;
            goto label_2a3134;
        }
    }
    ctx->pc = 0x2A30C8u;
label_2a30c8:
    // 0x2a30c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a30c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a30ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30d0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A30D0u;
    SET_GPR_U32(ctx, 31, 0x2A30D8u);
    ctx->pc = 0x2A30D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A30D0u;
    // 0x2a30d4: 0x24a5cbc8  addiu       $a1, $a1, -0x3438 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A30D0u, 0x2A30D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A30D8u;
label_2a30d8:
    // 0x2a30d8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a30d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a30dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a30dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30e0: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a30e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a30e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a30e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A30E8u;
    SET_GPR_U32(ctx, 31, 0x2A30F0u);
    ctx->pc = 0x2A30ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A30E8u;
    // 0x2a30ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A30E8u, 0x2A30F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A30F0u;
label_2a30f0:
    // 0x2a30f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a30f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a30f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a30f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A30F8u;
    SET_GPR_U32(ctx, 31, 0x2A3100u);
    ctx->pc = 0x2A30FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A30F8u;
    // 0x2a30fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A30F8u, 0x2A3100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3100u;
label_2a3100:
    // 0x2a3100: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a3100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3104: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a3104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3108: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3108u;
    SET_GPR_U32(ctx, 31, 0x2A3110u);
    ctx->pc = 0x2A310Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3108u;
    // 0x2a310c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3108u, 0x2A3110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3110u;
label_2a3110:
    // 0x2a3110: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2a3110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3114: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3118: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3118u;
    SET_GPR_U32(ctx, 31, 0x2A3120u);
    ctx->pc = 0x2A311Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3118u;
    // 0x2a311c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3118u, 0x2A3120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3120u;
label_2a3120:
    // 0x2a3120: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a3120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3124: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3128: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3128u;
    SET_GPR_U32(ctx, 31, 0x2A3130u);
    ctx->pc = 0x2A312Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3128u;
    // 0x2a312c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3128u, 0x2A3130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3130u;
label_2a3130:
    // 0x2a3130: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3130u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2a3134:
    // 0x2a3134: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a3134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3138: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a3138u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a313c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A313Cu;
    SET_GPR_U32(ctx, 31, 0x2A3144u);
    ctx->pc = 0x2A3140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A313Cu;
    // 0x2a3140: 0x24a5cbd8  addiu       $a1, $a1, -0x3428 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A313Cu, 0x2A3144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3144u;
label_2a3144:
    // 0x2a3144: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2a3144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a3148: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2a3148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a314c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2a314cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a3150: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2a3150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a3154: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2a3154u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a3158: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2a3158u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a315c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2a315cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a3160: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2a3160u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a3164: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2a3164u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a3168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a3168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a316c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A316Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A316Cu;
        // 0x2a3170: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A316Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3174u;
    // 0x2a3174: 0x0  nop
    ctx->pc = 0x2a3174u;
    // NOP
}
