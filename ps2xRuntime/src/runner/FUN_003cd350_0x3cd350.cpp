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

// Function: FUN_003cd350
// Address: 0x3cd350 - 0x3cd428
void FUN_003cd350_0x3cd350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cd350_0x3cd350");
#endif

    switch (ctx->pc) {
        case 0x3cd350u: goto label_3cd350;
        case 0x3cd354u: goto label_3cd354;
        case 0x3cd358u: goto label_3cd358;
        case 0x3cd35cu: goto label_3cd35c;
        case 0x3cd360u: goto label_3cd360;
        case 0x3cd364u: goto label_3cd364;
        case 0x3cd368u: goto label_3cd368;
        case 0x3cd36cu: goto label_3cd36c;
        case 0x3cd370u: goto label_3cd370;
        case 0x3cd374u: goto label_3cd374;
        case 0x3cd378u: goto label_3cd378;
        case 0x3cd37cu: goto label_3cd37c;
        case 0x3cd380u: goto label_3cd380;
        case 0x3cd384u: goto label_3cd384;
        case 0x3cd388u: goto label_3cd388;
        case 0x3cd38cu: goto label_3cd38c;
        case 0x3cd390u: goto label_3cd390;
        case 0x3cd394u: goto label_3cd394;
        case 0x3cd398u: goto label_3cd398;
        case 0x3cd39cu: goto label_3cd39c;
        case 0x3cd3a0u: goto label_3cd3a0;
        case 0x3cd3a4u: goto label_3cd3a4;
        case 0x3cd3a8u: goto label_3cd3a8;
        case 0x3cd3acu: goto label_3cd3ac;
        case 0x3cd3b0u: goto label_3cd3b0;
        case 0x3cd3b4u: goto label_3cd3b4;
        case 0x3cd3b8u: goto label_3cd3b8;
        case 0x3cd3bcu: goto label_3cd3bc;
        case 0x3cd3c0u: goto label_3cd3c0;
        case 0x3cd3c4u: goto label_3cd3c4;
        case 0x3cd3c8u: goto label_3cd3c8;
        case 0x3cd3ccu: goto label_3cd3cc;
        case 0x3cd3d0u: goto label_3cd3d0;
        case 0x3cd3d4u: goto label_3cd3d4;
        case 0x3cd3d8u: goto label_3cd3d8;
        case 0x3cd3dcu: goto label_3cd3dc;
        case 0x3cd3e0u: goto label_3cd3e0;
        case 0x3cd3e4u: goto label_3cd3e4;
        case 0x3cd3e8u: goto label_3cd3e8;
        case 0x3cd3ecu: goto label_3cd3ec;
        case 0x3cd3f0u: goto label_3cd3f0;
        case 0x3cd3f4u: goto label_3cd3f4;
        case 0x3cd3f8u: goto label_3cd3f8;
        case 0x3cd3fcu: goto label_3cd3fc;
        case 0x3cd400u: goto label_3cd400;
        case 0x3cd404u: goto label_3cd404;
        case 0x3cd408u: goto label_3cd408;
        case 0x3cd40cu: goto label_3cd40c;
        case 0x3cd410u: goto label_3cd410;
        case 0x3cd414u: goto label_3cd414;
        case 0x3cd418u: goto label_3cd418;
        case 0x3cd41cu: goto label_3cd41c;
        case 0x3cd420u: goto label_3cd420;
        case 0x3cd424u: goto label_3cd424;
        default: break;
    }

    ctx->pc = 0x3cd350u;

label_3cd350:
    // 0x3cd350: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3cd350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3cd354:
    // 0x3cd354: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3cd354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3cd358:
    // 0x3cd358: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3cd358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3cd35c:
    // 0x3cd35c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3cd35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3cd360:
    // 0x3cd360: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3cd360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3cd364:
    // 0x3cd364: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3cd364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3cd368:
    // 0x3cd368: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3cd368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3cd36c:
    // 0x3cd36c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x3cd36cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3cd370:
    // 0x3cd370: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3cd370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3cd374:
    // 0x3cd374: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3cd374u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cd378:
    // 0x3cd378: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3cd378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3cd37c:
    // 0x3cd37c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3cd37cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cd380:
    // 0x3cd380: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3cd380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3cd384:
    // 0x3cd384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cd384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cd388:
    // 0x3cd388: 0xc117a02  jal         func_45E808
label_3cd38c:
    if (ctx->pc == 0x3CD38Cu) {
        ctx->pc = 0x3CD38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD388u;
        // 0x3cd38c: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD390u;
        goto label_3cd390;
    }
    ctx->pc = 0x3CD388u;
    SET_GPR_U32(ctx, 31, 0x3CD390u);
    ctx->pc = 0x3CD38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD388u;
    // 0x3cd38c: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CD388u, 0x3CD390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD390u;
label_3cd390:
    // 0x3cd390: 0xc117170  jal         func_45C5C0
label_3cd394:
    if (ctx->pc == 0x3CD394u) {
        ctx->pc = 0x3CD394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD390u;
        // 0x3cd394: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD398u;
        goto label_3cd398;
    }
    ctx->pc = 0x3CD390u;
    SET_GPR_U32(ctx, 31, 0x3CD398u);
    ctx->pc = 0x3CD394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD390u;
    // 0x3cd394: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CD390u, 0x3CD398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD398u;
label_3cd398:
    // 0x3cd398: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cd398u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cd39c:
    // 0x3cd39c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x3cd39cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_3cd3a0:
    // 0x3cd3a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cd3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd3a4:
    // 0x3cd3a4: 0xc115ce6  jal         func_457398
label_3cd3a8:
    if (ctx->pc == 0x3CD3A8u) {
        ctx->pc = 0x3CD3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD3A4u;
        // 0x3cd3a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD3ACu;
        goto label_3cd3ac;
    }
    ctx->pc = 0x3CD3A4u;
    SET_GPR_U32(ctx, 31, 0x3CD3ACu);
    ctx->pc = 0x3CD3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD3A4u;
    // 0x3cd3a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CD3A4u, 0x3CD3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD3ACu;
label_3cd3ac:
    // 0x3cd3ac: 0x8ec50014  lw          $a1, 0x14($s6)
    ctx->pc = 0x3cd3acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
label_3cd3b0:
    // 0x3cd3b0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3cd3b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cd3b4:
    // 0x3cd3b4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3cd3b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cd3b8:
    // 0x3cd3b8: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x3cd3b8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cd3bc:
    // 0x3cd3bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3cd3bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cd3c0:
    // 0x3cd3c0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3cd3c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3cd3c4:
    // 0x3cd3c4: 0xc0f3f7a  jal         func_3CFDE8
label_3cd3c8:
    if (ctx->pc == 0x3CD3C8u) {
        ctx->pc = 0x3CD3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD3C4u;
        // 0x3cd3c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD3CCu;
        goto label_3cd3cc;
    }
    ctx->pc = 0x3CD3C4u;
    SET_GPR_U32(ctx, 31, 0x3CD3CCu);
    ctx->pc = 0x3CD3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD3C4u;
    // 0x3cd3c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CFDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CFDE8u, 0x3CD3C4u, 0x3CD3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD3CCu;
label_3cd3cc:
    // 0x3cd3cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3cd3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3cd3d0:
    // 0x3cd3d0: 0xc117a4c  jal         func_45E930
label_3cd3d4:
    if (ctx->pc == 0x3CD3D4u) {
        ctx->pc = 0x3CD3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD3D0u;
        // 0x3cd3d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD3D8u;
        goto label_3cd3d8;
    }
    ctx->pc = 0x3CD3D0u;
    SET_GPR_U32(ctx, 31, 0x3CD3D8u);
    ctx->pc = 0x3CD3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CD3D0u;
    // 0x3cd3d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CD3D0u, 0x3CD3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CD3D8u;
label_3cd3d8:
    // 0x3cd3d8: 0x8ec80010  lw          $t0, 0x10($s6)
    ctx->pc = 0x3cd3d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
label_3cd3dc:
    // 0x3cd3dc: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cd3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cd3e0:
    // 0x3cd3e0: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cd3e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cd3e4:
    // 0x3cd3e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cd3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd3e8:
    // 0x3cd3e8: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cd3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cd3ec:
    // 0x3cd3ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cd3ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cd3f0:
    // 0x3cd3f0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cd3f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cd3f4:
    // 0x3cd3f4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cd3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cd3f8:
    // 0x3cd3f8: 0x40f809  jalr        $v0
label_3cd3fc:
    if (ctx->pc == 0x3CD3FCu) {
        ctx->pc = 0x3CD3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD3F8u;
        // 0x3cd3fc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD400u;
        goto label_3cd400;
    }
    ctx->pc = 0x3CD3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CD400u);
        ctx->pc = 0x3CD3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD3F8u;
        // 0x3cd3fc: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD3F8u, 0x3CD400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CD400u;
label_3cd400:
    // 0x3cd400: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3cd400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3cd404:
    // 0x3cd404: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3cd404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3cd408:
    // 0x3cd408: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3cd408u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cd40c:
    // 0x3cd40c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3cd40cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cd410:
    // 0x3cd410: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3cd410u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cd414:
    // 0x3cd414: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3cd414u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cd418:
    // 0x3cd418: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3cd418u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cd41c:
    // 0x3cd41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cd41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cd420:
    // 0x3cd420: 0x3e00008  jr          $ra
label_3cd424:
    if (ctx->pc == 0x3CD424u) {
        ctx->pc = 0x3CD424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD420u;
        // 0x3cd424: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CD428u;
        goto label_fallthrough_0x3cd420;
    }
    ctx->pc = 0x3CD420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CD424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CD420u;
        // 0x3cd424: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CD420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cd420:
    ctx->pc = 0x3CD428u;
}
