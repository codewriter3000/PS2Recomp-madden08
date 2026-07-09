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

// Function: FUN_003d2388
// Address: 0x3d2388 - 0x3d2498
void FUN_003d2388_0x3d2388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d2388_0x3d2388");
#endif

    switch (ctx->pc) {
        case 0x3d23ccu: goto label_3d23cc;
        case 0x3d23dcu: goto label_3d23dc;
        case 0x3d23ecu: goto label_3d23ec;
        case 0x3d23f4u: goto label_3d23f4;
        case 0x3d2404u: goto label_3d2404;
        case 0x3d2440u: goto label_3d2440;
        case 0x3d2478u: goto label_3d2478;
        default: break;
    }

    ctx->pc = 0x3d2388u;

    // 0x3d2388: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3d2388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x3d238c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3d238cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3d2390: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3d2390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x3d2394: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3d2394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x3d2398: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d2398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d239c: 0x8c62de28  lw          $v0, -0x21D8($v1)
    ctx->pc = 0x3d239cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88DE28u));
    // 0x3d23a0: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x3d23a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d23a4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3d23a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x3d23a8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D23A8u;
    {
        const bool branch_taken_0x3d23a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D23ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D23A8u;
        // 0x3d23ac: 0xffbf0060  sd          $ra, 0x60($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d23a8) {
            ctx->pc = 0x3D23B8u;
            goto label_3d23b8;
        }
    }
    ctx->pc = 0x3D23B0u;
    // 0x3d23b0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x3D23B0u;
    {
        const bool branch_taken_0x3d23b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D23B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D23B0u;
        // 0x3d23b4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d23b0) {
            ctx->pc = 0x3D2480u;
            goto label_3d2480;
        }
    }
    ctx->pc = 0x3D23B8u;
label_3d23b8:
    // 0x3d23b8: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3D23B8u;
    {
        const bool branch_taken_0x3d23b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D23BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D23B8u;
        // 0x3d23bc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d23b8) {
            ctx->pc = 0x3D23C4u;
            goto label_3d23c4;
        }
    }
    ctx->pc = 0x3D23C0u;
    // 0x3d23c0: 0x24500028  addiu       $s0, $v0, 0x28
    ctx->pc = 0x3d23c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
label_3d23c4:
    // 0x3d23c4: 0xc0f4e58  jal         func_3D3960
    ctx->pc = 0x3D23C4u;
    SET_GPR_U32(ctx, 31, 0x3D23CCu);
    ctx->pc = 0x3D3960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3960u, 0x3D23C4u, 0x3D23CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D23CCu;
label_3d23cc:
    // 0x3d23cc: 0x1c400007  bgtz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3D23CCu;
    {
        const bool branch_taken_0x3d23cc = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x3d23cc) {
            ctx->pc = 0x3D23ECu;
            goto label_3d23ec;
        }
    }
    ctx->pc = 0x3D23D4u;
    // 0x3d23d4: 0xc0f4d5e  jal         func_3D3578
    ctx->pc = 0x3D23D4u;
    SET_GPR_U32(ctx, 31, 0x3D23DCu);
    ctx->pc = 0x3D3578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3578u, 0x3D23D4u, 0x3D23DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D23DCu;
label_3d23dc:
    // 0x3d23dc: 0x4400028  bltz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3D23DCu;
    {
        const bool branch_taken_0x3d23dc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x3D23E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D23DCu;
        // 0x3d23e0: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d23dc) {
            ctx->pc = 0x3D2480u;
            goto label_3d2480;
        }
    }
    ctx->pc = 0x3D23E4u;
    // 0x3d23e4: 0xc0f4cac  jal         func_3D32B0
    ctx->pc = 0x3D23E4u;
    SET_GPR_U32(ctx, 31, 0x3D23ECu);
    ctx->pc = 0x3D32B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D32B0u, 0x3D23E4u, 0x3D23ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D23ECu;
label_3d23ec:
    // 0x3d23ec: 0xc0f4e5c  jal         func_3D3970
    ctx->pc = 0x3D23ECu;
    SET_GPR_U32(ctx, 31, 0x3D23F4u);
    ctx->pc = 0x3D23F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D23ECu;
    // 0x3d23f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3970u, 0x3D23ECu, 0x3D23F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D23F4u;
label_3d23f4:
    // 0x3d23f4: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x3d23f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x3d23f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3d23f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d23fc: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3D23FCu;
    SET_GPR_U32(ctx, 31, 0x3D2404u);
    ctx->pc = 0x3D2400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D23FCu;
    // 0x3d2400: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3D23FCu, 0x3D2404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2404u;
label_3d2404:
    // 0x3d2404: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x3d2404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x3d2408: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x3d2408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x3d240c: 0x2463fab0  addiu       $v1, $v1, -0x550
    ctx->pc = 0x3d240cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965936));
    // 0x3d2410: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3d2410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3d2414: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3d2414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3d2418: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x3d2418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x3d241c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x3d241cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x3d2420: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x3d2420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3d2424: 0x3c056e65  lui         $a1, 0x6E65
    ctx->pc = 0x3d2424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28261 << 16));
    // 0x3d2428: 0x3c066372  lui         $a2, 0x6372
    ctx->pc = 0x3d2428u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25458 << 16));
    // 0x3d242c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x3d242cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x3d2430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d2430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2434: 0x34a57477  ori         $a1, $a1, 0x7477
    ctx->pc = 0x3d2434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29815);
    // 0x3d2438: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D2438u;
    SET_GPR_U32(ctx, 31, 0x3D2440u);
    ctx->pc = 0x3D243Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2438u;
    // 0x3d243c: 0x34c66561  ori         $a2, $a2, 0x6561 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D2438u, 0x3D2440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2440u;
label_3d2440:
    // 0x3d2440: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3d2440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3d2444: 0x3c07040b  lui         $a3, 0x40B
    ctx->pc = 0x3d2444u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1035 << 16));
    // 0x3d2448: 0x2463de2c  addiu       $v1, $v1, -0x21D4
    ctx->pc = 0x3d2448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958636));
    // 0x3d244c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d244cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2450: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3d2450u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3d2454: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d2454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d2458: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x3d2458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x3d245c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3d245cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2460: 0x34e70b00  ori         $a3, $a3, 0xB00
    ctx->pc = 0x3d2460u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)2816);
    // 0x3d2464: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x3d2464u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d2468: 0x24090040  addiu       $t1, $zero, 0x40
    ctx->pc = 0x3d2468u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3d246c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d246cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2470: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D2470u;
    SET_GPR_U32(ctx, 31, 0x3D2478u);
    ctx->pc = 0x3D2474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2470u;
    // 0x3d2474: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D2470u, 0x3D2478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2478u;
label_3d2478:
    // 0x3d2478: 0xae51de28  sw          $s1, -0x21D8($s2)
    ctx->pc = 0x3d2478u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294958632), GPR_U32(ctx, 17));
    // 0x3d247c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d247cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d2480:
    // 0x3d2480: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3d2480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3d2484: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3d2484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3d2488: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3d2488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d248c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3d248cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d2490: 0x3e00008  jr          $ra
    ctx->pc = 0x3D2490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D2494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2490u;
        // 0x3d2494: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2498u;
}
