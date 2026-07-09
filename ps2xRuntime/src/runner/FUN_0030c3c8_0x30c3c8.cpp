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

// Function: FUN_0030c3c8
// Address: 0x30c3c8 - 0x30c4d0
void FUN_0030c3c8_0x30c3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030c3c8_0x30c3c8");
#endif

    switch (ctx->pc) {
        case 0x30c3c8u: goto label_30c3c8;
        case 0x30c3ccu: goto label_30c3cc;
        case 0x30c3d0u: goto label_30c3d0;
        case 0x30c3d4u: goto label_30c3d4;
        case 0x30c3d8u: goto label_30c3d8;
        case 0x30c3dcu: goto label_30c3dc;
        case 0x30c3e0u: goto label_30c3e0;
        case 0x30c3e4u: goto label_30c3e4;
        case 0x30c3e8u: goto label_30c3e8;
        case 0x30c3ecu: goto label_30c3ec;
        case 0x30c3f0u: goto label_30c3f0;
        case 0x30c3f4u: goto label_30c3f4;
        case 0x30c3f8u: goto label_30c3f8;
        case 0x30c3fcu: goto label_30c3fc;
        case 0x30c400u: goto label_30c400;
        case 0x30c404u: goto label_30c404;
        case 0x30c408u: goto label_30c408;
        case 0x30c40cu: goto label_30c40c;
        case 0x30c410u: goto label_30c410;
        case 0x30c414u: goto label_30c414;
        case 0x30c418u: goto label_30c418;
        case 0x30c41cu: goto label_30c41c;
        case 0x30c420u: goto label_30c420;
        case 0x30c424u: goto label_30c424;
        case 0x30c428u: goto label_30c428;
        case 0x30c42cu: goto label_30c42c;
        case 0x30c430u: goto label_30c430;
        case 0x30c434u: goto label_30c434;
        case 0x30c438u: goto label_30c438;
        case 0x30c43cu: goto label_30c43c;
        case 0x30c440u: goto label_30c440;
        case 0x30c444u: goto label_30c444;
        case 0x30c448u: goto label_30c448;
        case 0x30c44cu: goto label_30c44c;
        case 0x30c450u: goto label_30c450;
        case 0x30c454u: goto label_30c454;
        case 0x30c458u: goto label_30c458;
        case 0x30c45cu: goto label_30c45c;
        case 0x30c460u: goto label_30c460;
        case 0x30c464u: goto label_30c464;
        case 0x30c468u: goto label_30c468;
        case 0x30c46cu: goto label_30c46c;
        case 0x30c470u: goto label_30c470;
        case 0x30c474u: goto label_30c474;
        case 0x30c478u: goto label_30c478;
        case 0x30c47cu: goto label_30c47c;
        case 0x30c480u: goto label_30c480;
        case 0x30c484u: goto label_30c484;
        case 0x30c488u: goto label_30c488;
        case 0x30c48cu: goto label_30c48c;
        case 0x30c490u: goto label_30c490;
        case 0x30c494u: goto label_30c494;
        case 0x30c498u: goto label_30c498;
        case 0x30c49cu: goto label_30c49c;
        case 0x30c4a0u: goto label_30c4a0;
        case 0x30c4a4u: goto label_30c4a4;
        case 0x30c4a8u: goto label_30c4a8;
        case 0x30c4acu: goto label_30c4ac;
        case 0x30c4b0u: goto label_30c4b0;
        case 0x30c4b4u: goto label_30c4b4;
        case 0x30c4b8u: goto label_30c4b8;
        case 0x30c4bcu: goto label_30c4bc;
        case 0x30c4c0u: goto label_30c4c0;
        case 0x30c4c4u: goto label_30c4c4;
        case 0x30c4c8u: goto label_30c4c8;
        case 0x30c4ccu: goto label_30c4cc;
        default: break;
    }

    ctx->pc = 0x30c3c8u;

label_30c3c8:
    // 0x30c3c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30c3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30c3cc:
    // 0x30c3cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30c3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30c3d0:
    // 0x30c3d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30c3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30c3d4:
    // 0x30c3d4: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30c3d8:
    if (ctx->pc == 0x30C3D8u) {
        ctx->pc = 0x30C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3D4u;
        // 0x30c3d8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C3DCu;
        goto label_30c3dc;
    }
    ctx->pc = 0x30C3D4u;
    {
        const bool branch_taken_0x30c3d4 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3D4u;
        // 0x30c3d8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c3d4) {
            ctx->pc = 0x30C3E8u;
            goto label_30c3e8;
        }
    }
    ctx->pc = 0x30C3DCu;
label_30c3dc:
    // 0x30c3dc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c3e0:
    // 0x30c3e0: 0x10000036  b           . + 4 + (0x36 << 2)
label_30c3e4:
    if (ctx->pc == 0x30C3E4u) {
        ctx->pc = 0x30C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3E0u;
        // 0x30c3e4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C3E8u;
        goto label_30c3e8;
    }
    ctx->pc = 0x30C3E0u;
    {
        const bool branch_taken_0x30c3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C3E0u;
        // 0x30c3e4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c3e0) {
            ctx->pc = 0x30C4BCu;
            goto label_30c4bc;
        }
    }
    ctx->pc = 0x30C3E8u;
label_30c3e8:
    // 0x30c3e8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30c3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30c3ec:
    // 0x30c3ec: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30c3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30c3f0:
    // 0x30c3f0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30c3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30c3f4:
    // 0x30c3f4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30c3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30c3f8:
    // 0x30c3f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30c3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30c3fc:
    // 0x30c3fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30c3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30c400:
    // 0x30c400: 0xc0c5bba  jal         func_316EE8
label_30c404:
    if (ctx->pc == 0x30C404u) {
        ctx->pc = 0x30C404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C400u;
        // 0x30c404: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C408u;
        goto label_30c408;
    }
    ctx->pc = 0x30C400u;
    SET_GPR_U32(ctx, 31, 0x30C408u);
    ctx->pc = 0x30C404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C400u;
    // 0x30c404: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30C400u, 0x30C408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C408u;
label_30c408:
    // 0x30c408: 0xc1e1f4a  jal         func_787D28
label_30c40c:
    if (ctx->pc == 0x30C40Cu) {
        ctx->pc = 0x30C40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C408u;
        // 0x30c40c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C410u;
        goto label_30c410;
    }
    ctx->pc = 0x30C408u;
    SET_GPR_U32(ctx, 31, 0x30C410u);
    ctx->pc = 0x30C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C408u;
    // 0x30c40c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x787D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x787D28u, 0x30C408u, 0x30C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C410u;
label_30c410:
    // 0x30c410: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30c410u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30c414:
    // 0x30c414: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30c414u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30c418:
    // 0x30c418: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30c41c:
    if (ctx->pc == 0x30C41Cu) {
        ctx->pc = 0x30C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C418u;
        // 0x30c41c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C420u;
        goto label_30c420;
    }
    ctx->pc = 0x30C418u;
    {
        const bool branch_taken_0x30c418 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C418u;
        // 0x30c41c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c418) {
            ctx->pc = 0x30C488u;
            goto label_30c488;
        }
    }
    ctx->pc = 0x30C420u;
label_30c420:
    // 0x30c420: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30c420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30c424:
    // 0x30c424: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30c424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30c428:
    // 0x30c428: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30c428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30c42c:
    // 0x30c42c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30c42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30c430:
    // 0x30c430: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30c430u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30c434:
    // 0x30c434: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30c434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30c438:
    // 0x30c438: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30c438u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30c43c:
    // 0x30c43c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30c43cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30c440:
    // 0x30c440: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30c440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30c444:
    // 0x30c444: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30c444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30c448:
    // 0x30c448: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30c448u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30c44c:
    // 0x30c44c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30c450:
    if (ctx->pc == 0x30C450u) {
        ctx->pc = 0x30C450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C44Cu;
        // 0x30c450: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C454u;
        goto label_30c454;
    }
    ctx->pc = 0x30C44Cu;
    {
        const bool branch_taken_0x30c44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30c44c) {
            ctx->pc = 0x30C450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30C44Cu;
            // 0x30c450: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30C468u;
            goto label_30c468;
        }
    }
    ctx->pc = 0x30C454u;
label_30c454:
    // 0x30c454: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30c454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30c458:
    // 0x30c458: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30c458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30c45c:
    // 0x30c45c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30c45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30c460:
    // 0x30c460: 0x10000006  b           . + 4 + (0x6 << 2)
label_30c464:
    if (ctx->pc == 0x30C464u) {
        ctx->pc = 0x30C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C460u;
        // 0x30c464: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C468u;
        goto label_30c468;
    }
    ctx->pc = 0x30C460u;
    {
        const bool branch_taken_0x30c460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C460u;
        // 0x30c464: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c460) {
            ctx->pc = 0x30C47Cu;
            goto label_30c47c;
        }
    }
    ctx->pc = 0x30C468u;
label_30c468:
    // 0x30c468: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30c468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30c46c:
    // 0x30c46c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30c46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30c470:
    // 0x30c470: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30c470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30c474:
    // 0x30c474: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30c474u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30c478:
    // 0x30c478: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30c478u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30c47c:
    // 0x30c47c: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c47cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c480:
    // 0x30c480: 0x1000000e  b           . + 4 + (0xE << 2)
label_30c484:
    if (ctx->pc == 0x30C484u) {
        ctx->pc = 0x30C484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C480u;
        // 0x30c484: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C488u;
        goto label_30c488;
    }
    ctx->pc = 0x30C480u;
    {
        const bool branch_taken_0x30c480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30C484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C480u;
        // 0x30c484: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30c480) {
            ctx->pc = 0x30C4BCu;
            goto label_30c4bc;
        }
    }
    ctx->pc = 0x30C488u;
label_30c488:
    // 0x30c488: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30c488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30c48c:
    // 0x30c48c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30c48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30c490:
    // 0x30c490: 0x40f809  jalr        $v0
label_30c494:
    if (ctx->pc == 0x30C494u) {
        ctx->pc = 0x30C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C490u;
        // 0x30c494: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C498u;
        goto label_30c498;
    }
    ctx->pc = 0x30C490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30C498u);
        ctx->pc = 0x30C494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C490u;
        // 0x30c494: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C490u, 0x30C498u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30C498u;
label_30c498:
    // 0x30c498: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30c498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30c49c:
    // 0x30c49c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30c49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30c4a0:
    // 0x30c4a0: 0xc0ca318  jal         func_328C60
label_30c4a4:
    if (ctx->pc == 0x30C4A4u) {
        ctx->pc = 0x30C4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4A0u;
        // 0x30c4a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C4A8u;
        goto label_30c4a8;
    }
    ctx->pc = 0x30C4A0u;
    SET_GPR_U32(ctx, 31, 0x30C4A8u);
    ctx->pc = 0x30C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30C4A0u;
    // 0x30c4a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30C4A0u, 0x30C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30C4A8u;
label_30c4a8:
    // 0x30c4a8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30c4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30c4ac:
    // 0x30c4ac: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30c4acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30c4b0:
    // 0x30c4b0: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30c4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30c4b4:
    // 0x30c4b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30c4b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30c4b8:
    // 0x30c4b8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30c4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30c4bc:
    // 0x30c4bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30c4bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30c4c0:
    // 0x30c4c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30c4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30c4c4:
    // 0x30c4c4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30c4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30c4c8:
    // 0x30c4c8: 0x3e00008  jr          $ra
label_30c4cc:
    if (ctx->pc == 0x30C4CCu) {
        ctx->pc = 0x30C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4C8u;
        // 0x30c4cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30C4D0u;
        goto label_fallthrough_0x30c4c8;
    }
    ctx->pc = 0x30C4C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30C4C8u;
        // 0x30c4cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30C4C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30c4c8:
    ctx->pc = 0x30C4D0u;
}
