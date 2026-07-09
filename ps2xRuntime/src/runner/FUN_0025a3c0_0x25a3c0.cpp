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

// Function: FUN_0025a3c0
// Address: 0x25a3c0 - 0x25a5b8
void FUN_0025a3c0_0x25a3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025a3c0_0x25a3c0");
#endif

    switch (ctx->pc) {
        case 0x25a3dcu: goto label_25a3dc;
        case 0x25a3e4u: goto label_25a3e4;
        case 0x25a3f8u: goto label_25a3f8;
        case 0x25a400u: goto label_25a400;
        case 0x25a40cu: goto label_25a40c;
        case 0x25a418u: goto label_25a418;
        case 0x25a42cu: goto label_25a42c;
        case 0x25a43cu: goto label_25a43c;
        case 0x25a450u: goto label_25a450;
        case 0x25a478u: goto label_25a478;
        case 0x25a490u: goto label_25a490;
        case 0x25a49cu: goto label_25a49c;
        case 0x25a4a4u: goto label_25a4a4;
        case 0x25a4acu: goto label_25a4ac;
        case 0x25a4b4u: goto label_25a4b4;
        case 0x25a4e4u: goto label_25a4e4;
        case 0x25a504u: goto label_25a504;
        case 0x25a540u: goto label_25a540;
        case 0x25a55cu: goto label_25a55c;
        case 0x25a580u: goto label_25a580;
        case 0x25a594u: goto label_25a594;
        case 0x25a5acu: goto label_25a5ac;
        default: break;
    }

    ctx->pc = 0x25a3c0u;

    // 0x25a3c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25a3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25a3c4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x25a3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x25a3c8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25a3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25a3cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25a3ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a3d0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x25a3d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x25a3d4: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x25A3D4u;
    SET_GPR_U32(ctx, 31, 0x25A3DCu);
    ctx->pc = 0x25A3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3D4u;
    // 0x25a3d8: 0x24040038  addiu       $a0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x25A3D4u, 0x25A3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3DCu;
label_25a3dc:
    // 0x25a3dc: 0xc09680a  jal         func_25A028
    ctx->pc = 0x25A3DCu;
    SET_GPR_U32(ctx, 31, 0x25A3E4u);
    ctx->pc = 0x25A3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3DCu;
    // 0x25a3e0: 0xaf82e7bc  sw          $v0, -0x1844($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961084), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A028u, 0x25A3DCu, 0x25A3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3E4u;
label_25a3e4:
    // 0x25a3e4: 0x8f85e7bc  lw          $a1, -0x1844($gp)
    ctx->pc = 0x25a3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a3e8: 0x24a60014  addiu       $a2, $a1, 0x14
    ctx->pc = 0x25a3e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
    // 0x25a3ec: 0x24a40018  addiu       $a0, $a1, 0x18
    ctx->pc = 0x25a3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x25a3f0: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x25A3F0u;
    SET_GPR_U32(ctx, 31, 0x25A3F8u);
    ctx->pc = 0x25A3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A3F0u;
    // 0x25a3f4: 0x24a5001c  addiu       $a1, $a1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x25A3F0u, 0x25A3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3F8u;
label_25a3f8:
    // 0x25a3f8: 0xc1059c6  jal         func_416718
    ctx->pc = 0x25A3F8u;
    SET_GPR_U32(ctx, 31, 0x25A400u);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x25A3F8u, 0x25A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A400u;
label_25a400:
    // 0x25a400: 0x8f83e7bc  lw          $v1, -0x1844($gp)
    ctx->pc = 0x25a400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a404: 0xc1059ca  jal         func_416728
    ctx->pc = 0x25A404u;
    SET_GPR_U32(ctx, 31, 0x25A40Cu);
    ctx->pc = 0x25A408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A404u;
    // 0x25a408: 0xac620024  sw          $v0, 0x24($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x25A404u, 0x25A40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A40Cu;
label_25a40c:
    // 0x25a40c: 0x8f83e7bc  lw          $v1, -0x1844($gp)
    ctx->pc = 0x25a40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a410: 0xc1059c6  jal         func_416718
    ctx->pc = 0x25A410u;
    SET_GPR_U32(ctx, 31, 0x25A418u);
    ctx->pc = 0x25A414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A410u;
    // 0x25a414: 0xac62002c  sw          $v0, 0x2C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x25A410u, 0x25A418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A418u;
label_25a418:
    // 0x25a418: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x25a418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x25a41c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x25A41Cu;
    {
        const bool branch_taken_0x25a41c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25a41c) {
            ctx->pc = 0x25A434u;
            goto label_25a434;
        }
    }
    ctx->pc = 0x25A424u;
    // 0x25a424: 0xc10cb42  jal         func_432D08
    ctx->pc = 0x25A424u;
    SET_GPR_U32(ctx, 31, 0x25A42Cu);
    ctx->pc = 0x432D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432D08u, 0x25A424u, 0x25A42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A42Cu;
label_25a42c:
    // 0x25a42c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x25A42Cu;
    {
        const bool branch_taken_0x25a42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A42Cu;
        // 0x25a430: 0x8f82e7bc  lw          $v0, -0x1844($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a42c) {
            ctx->pc = 0x25A470u;
            goto label_25a470;
        }
    }
    ctx->pc = 0x25A434u;
label_25a434:
    // 0x25a434: 0xc1059c6  jal         func_416718
    ctx->pc = 0x25A434u;
    SET_GPR_U32(ctx, 31, 0x25A43Cu);
    ctx->pc = 0x416718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416718u, 0x25A434u, 0x25A43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A43Cu;
label_25a43c:
    // 0x25a43c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x25a43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25a440: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x25A440u;
    {
        const bool branch_taken_0x25a440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x25A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A440u;
        // 0x25a444: 0x8f82e7bc  lw          $v0, -0x1844($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a440) {
            ctx->pc = 0x25A468u;
            goto label_25a468;
        }
    }
    ctx->pc = 0x25A448u;
    // 0x25a448: 0xc10f68e  jal         func_43DA38
    ctx->pc = 0x25A448u;
    SET_GPR_U32(ctx, 31, 0x25A450u);
    ctx->pc = 0x43DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA38u, 0x25A448u, 0x25A450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A450u;
label_25a450:
    // 0x25a450: 0x3c013ba3  lui         $at, 0x3BA3
    ctx->pc = 0x25a450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15267 << 16));
    // 0x25a454: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x25a454u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x25a458: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x25a458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25a45c: 0x8f82e7bc  lw          $v0, -0x1844($gp)
    ctx->pc = 0x25a45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a460: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25A460u;
    {
        const bool branch_taken_0x25a460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A460u;
        // 0x25a464: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a460) {
            ctx->pc = 0x25A470u;
            goto label_25a470;
        }
    }
    ctx->pc = 0x25A468u;
label_25a468:
    // 0x25a468: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x25a468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x25a46c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x25a46cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25a470:
    // 0x25a470: 0xc1059ce  jal         func_416738
    ctx->pc = 0x25A470u;
    SET_GPR_U32(ctx, 31, 0x25A478u);
    ctx->pc = 0x25A474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A470u;
    // 0x25a474: 0xe4400034  swc1        $f0, 0x34($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416738u, 0x25A470u, 0x25A478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A478u;
label_25a478:
    // 0x25a478: 0x8f83e7bc  lw          $v1, -0x1844($gp)
    ctx->pc = 0x25a478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a47c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x25a47cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a480: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x25a480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x25a484: 0x8c640024  lw          $a0, 0x24($v1)
    ctx->pc = 0x25a484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x25a488: 0xc10579a  jal         func_415E68
    ctx->pc = 0x25A488u;
    SET_GPR_U32(ctx, 31, 0x25A490u);
    ctx->pc = 0x25A48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A488u;
    // 0x25a48c: 0xac620030  sw          $v0, 0x30($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415E68u, 0x25A488u, 0x25A490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A490u;
label_25a490:
    // 0x25a490: 0x8f83e7bc  lw          $v1, -0x1844($gp)
    ctx->pc = 0x25a490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a494: 0xc06480a  jal         func_192028
    ctx->pc = 0x25A494u;
    SET_GPR_U32(ctx, 31, 0x25A49Cu);
    ctx->pc = 0x25A498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A494u;
    // 0x25a498: 0xac620028  sw          $v0, 0x28($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192028u, 0x25A494u, 0x25A49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A49Cu;
label_25a49c:
    // 0x25a49c: 0xc10e6e0  jal         func_439B80
    ctx->pc = 0x25A49Cu;
    SET_GPR_U32(ctx, 31, 0x25A4A4u);
    ctx->pc = 0x439B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x439B80u, 0x25A49Cu, 0x25A4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A4A4u;
label_25a4a4:
    // 0x25a4a4: 0xc1050d2  jal         func_414348
    ctx->pc = 0x25A4A4u;
    SET_GPR_U32(ctx, 31, 0x25A4ACu);
    ctx->pc = 0x414348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414348u, 0x25A4A4u, 0x25A4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A4ACu;
label_25a4ac:
    // 0x25a4ac: 0xc1050d0  jal         func_414340
    ctx->pc = 0x25A4ACu;
    SET_GPR_U32(ctx, 31, 0x25A4B4u);
    ctx->pc = 0x414340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x414340u, 0x25A4ACu, 0x25A4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A4B4u;
label_25a4b4:
    // 0x25a4b4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x25a4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x25a4b8: 0x8f86e7bc  lw          $a2, -0x1844($gp)
    ctx->pc = 0x25a4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a4bc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25a4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25a4c0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a4c4: 0x24a55bf8  addiu       $a1, $a1, 0x5BF8
    ctx->pc = 0x25a4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23544));
    // 0x25a4c8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x25a4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25a4cc: 0x8cc90028  lw          $t1, 0x28($a2)
    ctx->pc = 0x25a4ccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x25a4d0: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x25a4d0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x25a4d4: 0x8ccb0014  lw          $t3, 0x14($a2)
    ctx->pc = 0x25a4d4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x25a4d8: 0x24080015  addiu       $t0, $zero, 0x15
    ctx->pc = 0x25a4d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x25a4dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A4DCu;
    SET_GPR_U32(ctx, 31, 0x25A4E4u);
    ctx->pc = 0x25A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A4DCu;
    // 0x25a4e0: 0x8cc70024  lw          $a3, 0x24($a2) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A4DCu, 0x25A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A4E4u;
label_25a4e4:
    // 0x25a4e4: 0x8f83e7bc  lw          $v1, -0x1844($gp)
    ctx->pc = 0x25a4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a4e8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a4ec: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x25a4ecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a4f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25a4f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a4f4: 0x24a55c98  addiu       $a1, $a1, 0x5C98
    ctx->pc = 0x25a4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23704));
    // 0x25a4f8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x25a4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25a4fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A4FCu;
    SET_GPR_U32(ctx, 31, 0x25A504u);
    ctx->pc = 0x25A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A4FCu;
    // 0x25a500: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A4FCu, 0x25A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A504u;
label_25a504:
    // 0x25a504: 0x8f84e7bc  lw          $a0, -0x1844($gp)
    ctx->pc = 0x25a504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a508: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x25a508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a50c: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x25a50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x25a510: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25A510u;
    {
        const bool branch_taken_0x25a510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x25A514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A510u;
        // 0x25a514: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a510) {
            ctx->pc = 0x25A520u;
            goto label_25a520;
        }
    }
    ctx->pc = 0x25A518u;
    // 0x25a518: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25A518u;
    {
        const bool branch_taken_0x25a518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A518u;
        // 0x25a51c: 0xac800020  sw          $zero, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a518) {
            ctx->pc = 0x25A524u;
            goto label_25a524;
        }
    }
    ctx->pc = 0x25A520u;
label_25a520:
    // 0x25a520: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x25a520u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
label_25a524:
    // 0x25a524: 0x8f82e7bc  lw          $v0, -0x1844($gp)
    ctx->pc = 0x25a524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a528: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a52c: 0x24a55cc0  addiu       $a1, $a1, 0x5CC0
    ctx->pc = 0x25a52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23744));
    // 0x25a530: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25a530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a534: 0x8c470018  lw          $a3, 0x18($v0)
    ctx->pc = 0x25a534u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x25a538: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A538u;
    SET_GPR_U32(ctx, 31, 0x25A540u);
    ctx->pc = 0x25A53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A538u;
    // 0x25a53c: 0x240603f1  addiu       $a2, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A538u, 0x25A540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A540u;
label_25a540:
    // 0x25a540: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a544: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x25a544u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a548: 0x24a55cf0  addiu       $a1, $a1, 0x5CF0
    ctx->pc = 0x25a548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23792));
    // 0x25a54c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25a54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a550: 0x240703fb  addiu       $a3, $zero, 0x3FB
    ctx->pc = 0x25a550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    // 0x25a554: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A554u;
    SET_GPR_U32(ctx, 31, 0x25A55Cu);
    ctx->pc = 0x25A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A554u;
    // 0x25a558: 0x240803fa  addiu       $t0, $zero, 0x3FA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A554u, 0x25A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A55Cu;
label_25a55c:
    // 0x25a55c: 0x8f83e7bc  lw          $v1, -0x1844($gp)
    ctx->pc = 0x25a55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a560: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25a560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x25a564: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x25A564u;
    {
        const bool branch_taken_0x25a564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A564u;
        // 0x25a568: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a564) {
            ctx->pc = 0x25A5B0u;
            goto label_25a5b0;
        }
    }
    ctx->pc = 0x25A56Cu;
    // 0x25a56c: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x25a56cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a570: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a574: 0x24a55d38  addiu       $a1, $a1, 0x5D38
    ctx->pc = 0x25a574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23864));
    // 0x25a578: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A578u;
    SET_GPR_U32(ctx, 31, 0x25A580u);
    ctx->pc = 0x25A57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A578u;
    // 0x25a57c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A578u, 0x25A580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A580u;
label_25a580:
    // 0x25a580: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x25a580u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a584: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a588: 0x24a55d60  addiu       $a1, $a1, 0x5D60
    ctx->pc = 0x25a588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23904));
    // 0x25a58c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A58Cu;
    SET_GPR_U32(ctx, 31, 0x25A594u);
    ctx->pc = 0x25A590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A58Cu;
    // 0x25a590: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A58Cu, 0x25A594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A594u;
label_25a594:
    // 0x25a594: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a594u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a598: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x25a598u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a59c: 0x24a55d88  addiu       $a1, $a1, 0x5D88
    ctx->pc = 0x25a59cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23944));
    // 0x25a5a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25a5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a5a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25A5A4u;
    SET_GPR_U32(ctx, 31, 0x25A5ACu);
    ctx->pc = 0x25A5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A5A4u;
    // 0x25a5a8: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25A5A4u, 0x25A5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A5ACu;
label_25a5ac:
    // 0x25a5ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25a5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_25a5b0:
    // 0x25a5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x25A5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A5B0u;
        // 0x25a5b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A5B8u;
}
